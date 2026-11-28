/*
 * XREFs of FsLibIoFailureAddTableEntry @ 0x14028004C
 * Callers:
 *     NtfsWriteBadClusterHotFixEvent @ 0x1400D2158 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F320 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     FsLibIoFailureIncrementGlobalCounters @ 0x140043280 (FsLibIoFailureIncrementGlobalCounters.c)
 */

__int64 __fastcall FsLibIoFailureAddTableEntry(
        __int64 a1,
        int a2,
        __int64 *a3,
        int a4,
        PCANSI_STRING SourceString,
        PCUNICODE_STRING StringIn)
{
  unsigned int v10; // ebp
  unsigned int i; // edx
  __int64 v12; // rbx
  __int64 *v13; // r10
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned int j; // r14d
  __int64 v21; // rax

  if ( !a1 || !*(_QWORD *)a1 || !a3 || !SourceString || !StringIn )
    return 0xFFFFFFFFLL;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
  v10 = -1;
  for ( i = 0; i < *(_DWORD *)(a1 + 40); ++i )
  {
    v12 = *(_QWORD *)a1 + 88LL * i;
    v13 = (__int64 *)(v12 + 8);
    if ( v12 != -8 )
    {
      v14 = *v13;
      if ( *a3 < *(_QWORD *)(v12 + 8) + *(_QWORD *)(v12 + 16) && v14 < *a3 + a3[1] )
      {
        v15 = *v13;
        *(_DWORD *)v12 = 1;
        if ( v14 >= *a3 )
          v15 = *a3;
        v16 = *(_QWORD *)(v12 + 16) + v14;
        v17 = *a3 + a3[1];
        *v13 = v15;
        if ( v16 - 1 <= v17 - 1 )
          v16 = v17;
        *(_QWORD *)(v12 + 16) = v16 - v15;
LABEL_38:
        if ( a2 )
        {
          switch ( a2 )
          {
            case 1:
              ++*(_DWORD *)(v12 + 60);
              ++*(_DWORD *)(v12 + 76);
              break;
            case 2:
              ++*(_DWORD *)(v12 + 64);
              ++*(_DWORD *)(v12 + 80);
              break;
            case 3:
              ++*(_DWORD *)(v12 + 68);
              ++*(_DWORD *)(v12 + 84);
              break;
          }
        }
        else
        {
          ++*(_DWORD *)(v12 + 56);
          ++*(_DWORD *)(v12 + 72);
        }
LABEL_46:
        FsLibIoFailureIncrementGlobalCounters((volatile signed __int32 *)a1, a2);
        goto LABEL_47;
      }
    }
    if ( !*a3 && !a3[1] && !*(_QWORD *)(v12 + 8) && !*(_QWORD *)(v12 + 16) && *(_DWORD *)(v12 + 4) == a4 )
      goto LABEL_38;
  }
  v18 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v18 >= 0x40 )
  {
    if ( (_DWORD)v18 == 64 )
    {
      for ( j = 0; j < 0x40; ++j )
      {
        v12 = *(_QWORD *)a1 + 88LL * j;
        if ( *(_DWORD *)v12 == 2 )
        {
          *(_DWORD *)(v12 + 4) = a4;
          *(_DWORD *)v12 = 1;
          *(_QWORD *)(v12 + 8) = *a3;
          v21 = a3[1];
          *(_QWORD *)(v12 + 64) = 0LL;
          *(_QWORD *)(v12 + 56) = 0LL;
          *(_QWORD *)(v12 + 80) = 0LL;
          *(_QWORD *)(v12 + 72) = 0LL;
          *(_QWORD *)(v12 + 16) = v21;
          RtlFreeUnicodeString((PUNICODE_STRING)(v12 + 40));
          if ( !SourceString->Length || RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v12 + 40), SourceString, 1u) >= 0 )
          {
            RtlFreeUnicodeString((PUNICODE_STRING)(v12 + 24));
            if ( !StringIn->Length || RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v12 + 24)) >= 0 )
            {
              v10 = j;
              goto LABEL_38;
            }
          }
          goto LABEL_47;
        }
      }
    }
    goto LABEL_46;
  }
  v12 = *(_QWORD *)a1 + 88 * v18;
  *(_DWORD *)v12 = 1;
  *(_DWORD *)(v12 + 4) = a4;
  *(_QWORD *)(v12 + 8) = *a3;
  v19 = a3[1];
  *(_QWORD *)(v12 + 64) = 0LL;
  *(_QWORD *)(v12 + 56) = 0LL;
  *(_QWORD *)(v12 + 80) = 0LL;
  *(_QWORD *)(v12 + 72) = 0LL;
  *(_QWORD *)(v12 + 16) = v19;
  if ( (!SourceString->Length || RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v12 + 40), SourceString, 1u) >= 0)
    && (!StringIn->Length || RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v12 + 24)) >= 0) )
  {
    v10 = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 40) = v10 + 1;
    goto LABEL_38;
  }
LABEL_47:
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
  return v10;
}
