/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo @ 0x140160F20
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x140125B40 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsGetObjectIdInternal @ 0x140161180 (NtfsGetObjectIdInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x14016139C (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1401617BC (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v6; // rsi
  __int64 result; // rax
  int v8; // r15d
  volatile signed __int32 *v9; // r14
  __int64 v10; // rbx
  int v11; // edx
  int v12; // edx
  __int128 v13; // [rsp+70h] [rbp-78h]

  if ( *(_QWORD *)(a2 + 160) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
    result = NtfsGetObjectIdInternal(a1);
    if ( (int)result >= 0 )
    {
      v8 = NtfsDeleteObjectIdInternal(a1);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v9 = (volatile signed __int32 *)(a2 + 4);
      *(_OWORD *)(a2 + 4944) = 0LL;
      if ( (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
        _InterlockedAnd(v9, 0xFFFDFFFF);
LABEL_8:
      v13 = *a3;
      v8 = NtfsSetObjectIdInternal(a1, v6, 0);
      if ( v8 >= 0 )
      {
        *(_OWORD *)(a2 + 4944) = v13;
        SetFlagInterlocked((unsigned int *)v9, 0x20000u);
      }
      v10 = *(_QWORD *)(a1 + 136);
      if ( a1 != v10 && *(_BYTE *)(a1 + 28) == 3 )
        v10 = a1;
      v11 = *(_DWORD *)(v10 + 20);
      if ( v11 < 0 )
        NtfsRaiseStatusInternal(a1, v11, 0, 0, 0LL);
      if ( v8 < 0 && *(_DWORD *)(v10 + 24) )
        NtfsRaiseStatusInternal(a1, v8, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v12 = *(_DWORD *)(v10 + 20);
        if ( v12 < 0 )
          NtfsRaiseStatusInternal(a1, v12, 0, 0, 0LL);
      }
      return (unsigned int)v8;
    }
    if ( (_DWORD)result == -1073741772 || (_DWORD)result == -1073741072 )
    {
      v9 = (volatile signed __int32 *)(a2 + 4);
      goto LABEL_8;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x2409A7u);
    return 3221226140LL;
  }
  return result;
}
