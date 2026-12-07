/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo
 * Callers:
 *     NtfsCommonSetVolumeInfo
 * Callees:
 *     __security_check_cookie
 *     NtfsCommitCurrentTransaction
 *     NtfsDeleteObjectIdInternal
 *     NtfsGetObjectIdInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetObjectIdInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(__int64 a1, __int64 a2, __int128 *a3)
{
  bool v3; // zf
  __int64 v7; // rsi
  __int64 result; // rax
  signed int v9; // r15d
  volatile signed __int32 *v10; // r14
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rbx
  signed int v15; // edx
  signed int v16; // edx
  _OWORD v17[4]; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+70h] [rbp-78h] BYREF
  __int128 v19; // [rsp+80h] [rbp-68h]
  __int128 v20; // [rsp+90h] [rbp-58h]
  __int128 v21; // [rsp+A0h] [rbp-48h]

  v3 = *(_QWORD *)(a2 + 160) == 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( v3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x2409A7u);
    }
    return 3221226140LL;
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
    result = NtfsGetObjectIdInternal((_LIST_ENTRY *)a1, v7, 0, v17);
    if ( (int)result >= 0 )
    {
      v9 = NtfsDeleteObjectIdInternal((_LIST_ENTRY *)a1, v7, a2, 1);
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
      v10 = (volatile signed __int32 *)(a2 + 4);
      *(_OWORD *)(a2 + 4944) = 0LL;
      if ( (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
      {
        _InterlockedAnd(v10, 0xFFFDFFFF);
      }
LABEL_8:
      v11 = a3[1];
      v18 = *a3;
      v12 = a3[2];
      v19 = v11;
      v13 = a3[3];
      v20 = v12;
      v21 = v13;
      v9 = NtfsSetObjectIdInternal(a1, v7, a2, &v18, 0);
      if ( v9 >= 0 )
      {
        *(_OWORD *)(a2 + 4944) = v18;
        SetFlagInterlocked((unsigned int *)v10, 0x20000u);
      }
      v14 = *(_QWORD *)(a1 + 136);
      if ( a1 != v14 && *(_BYTE *)(a1 + 28) == 3 )
      {
        v14 = a1;
      }
      v15 = *(_DWORD *)(v14 + 20);
      if ( v15 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v15, 0LL, 0LL, 0LL);
      }
      if ( v9 < 0 && *(_DWORD *)(v14 + 24) )
      {
        NtfsRaiseStatusInternal(a1, v9, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v16 = *(_DWORD *)(v14 + 20);
        if ( v16 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v16, 0LL, 0LL, 0LL);
        }
      }
      return (unsigned int)v9;
    }
    if ( (_DWORD)result == -1073741772 || (_DWORD)result == -1073741072 )
    {
      v10 = (volatile signed __int32 *)(a2 + 4);
      goto LABEL_8;
    }
  }
  return result;
}
