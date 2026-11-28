/*
 * XREFs of FsLibTelemetryAddDeleteFileTableEntry @ 0x1401A0B34
 * Callers:
 *     NtfsSetDispositionInfo @ 0x1401A1010 (NtfsSetDispositionInfo.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 * Callees:
 *     FsLibTelemetryDeleteFileIncrementGlobalCounters @ 0x14003543C (FsLibTelemetryDeleteFileIncrementGlobalCounters.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

__int64 __fastcall FsLibTelemetryAddDeleteFileTableEntry(__int64 a1, const CHAR *a2, unsigned __int8 a3)
{
  int v3; // r15d
  const CHAR *v6; // rdx
  unsigned int v7; // esi
  unsigned int i; // ebp
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  _STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  DestinationString = 0LL;
  if ( !a1 || !*(_QWORD *)a1 )
    return 0xFFFFFFFFLL;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 40));
  v6 = "Unknown";
  if ( a2 )
    v6 = a2;
  RtlInitAnsiString(&DestinationString, v6);
  v7 = -1;
  for ( i = 0; ; ++i )
  {
    v9 = *(unsigned int *)(a1 + 36);
    if ( i >= (unsigned int)v9 )
      break;
    v10 = *(_QWORD *)a1 + ((unsigned __int64)i << 6);
    if ( RtlEqualString(&DestinationString, (const STRING *)v10, 0) )
      goto LABEL_8;
  }
  if ( (unsigned int)v9 >= 0x19 )
    goto LABEL_12;
  v10 = *(_QWORD *)a1 + (v9 << 6);
  *(_DWORD *)(v10 + 32) = 0;
  *(_DWORD *)(v10 + 36) = 0;
  *(_DWORD *)(v10 + 40) = 0;
  *(_DWORD *)(v10 + 44) = 0;
  *(_DWORD *)(v10 + 48) = 0;
  *(_DWORD *)(v10 + 52) = 0;
  *(_DWORD *)(v10 + 56) = 0;
  *(_QWORD *)(v10 + 8) = v10 + 16;
  *(_WORD *)(v10 + 2) = 15;
  *(_WORD *)v10 = DestinationString.Length;
  memmove((void *)(v10 + 16), DestinationString.Buffer, DestinationString.Length);
  v7 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = v7 + 1;
LABEL_8:
  if ( v10 )
  {
    switch ( v3 )
    {
      case 1:
        ++*(_DWORD *)(v10 + 32);
        break;
      case 2:
        ++*(_DWORD *)(v10 + 36);
        break;
      case 3:
        ++*(_DWORD *)(v10 + 40);
        break;
      case 4:
        ++*(_DWORD *)(v10 + 44);
        break;
      case 5:
        ++*(_DWORD *)(v10 + 48);
        break;
      case 6:
        ++*(_DWORD *)(v10 + 52);
        break;
      case 7:
        ++*(_DWORD *)(v10 + 56);
        break;
    }
  }
LABEL_12:
  FsLibTelemetryDeleteFileIncrementGlobalCounters((_DWORD *)a1, v3);
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 40));
  return v7;
}
