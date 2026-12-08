/*
 * XREFs of PfLogForegroundProcess
 * Callers:
 *     MiTrimOrAgeWorkingSet
 * Callees:
 *     PfLogEvent
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

__int64 __fastcall PfLogForegroundProcess(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v6; // rax
  size_t Size; // [rsp+20h] [rbp-28h]
  int v8[2]; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+38h] [rbp-10h]
  int v10; // [rsp+3Ch] [rbp-Ch]

  v1 = *(_QWORD *)(a1 + 856);
  if ( PsReferencePartitionSafe(v1) )
  {
    v3 = *(_QWORD *)(v1 + 32);
    if ( v1 && v3 && *(_DWORD *)(v3 + 608) < *(_DWORD *)(v3 + 612) )
    {
      v6 = *(unsigned int *)(v2 - 560);
      v10 = 0;
      *(_QWORD *)v8 = v6;
      v9 = *(_DWORD *)(v2 - 124);
      LODWORD(Size) = 16;
      v4 = PfLogEvent(
             v3,
             7,
             dword_140E6718C
           + (unsigned int)((((SharedUserData.TickCountMultiplier
                             * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                           + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
             v8,
             Size);
      goto LABEL_5;
    }
  }
  else
  {
    v1 = 0LL;
  }
  v4 = -1073741637;
  if ( v1 )
  {
LABEL_5:
    PsDereferencePartition(v1);
  }
  return v4;
}
