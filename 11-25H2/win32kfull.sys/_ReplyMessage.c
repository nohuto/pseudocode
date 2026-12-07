/*
 * XREFs of _ReplyMessage
 * Callers:
 *     NtUserReplyMessage
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetWakeBit
 *     xxxInterSendMsgEx
 */

__int64 __fastcall ReplyMessage(__int64 a1)
{
  struct tagTHREADINFO *v2; // r9
  __int64 v3; // rbx
  int v4; // edx
  __int64 v5; // rcx
  bool v7; // cf
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+60h] [rbp-38h] BYREF
  __int64 v13; // [rsp+68h] [rbp-30h]
  __int64 v14; // [rsp+70h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp-20h]
  __int128 v16; // [rsp+80h] [rbp-18h]

  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 70);
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(v3 + 84);
  if ( (v4 & 1) != 0 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(v3 + 32);
  if ( v5 )
  {
    *(_QWORD *)(v3 + 72) = a1;
    *(_DWORD *)(v3 + 84) = v4 | 1;
    SetWakeBit(v5, 512LL);
  }
  else if ( (v4 & 0x100) != 0 )
  {
    HIDWORD(v12) = 0;
    *(_DWORD *)(v3 + 84) = v4 | 1;
    v16 = 0LL;
    if ( (v4 & 4) == 0 )
    {
      v7 = (v4 & 0x400) != 0;
      v15 = a1;
      v8 = *(_QWORD *)(v3 + 112);
      v9 = 33;
      if ( v7 )
      {
        v9 = 289;
      }
      LODWORD(v12) = v9;
      v13 = *(_QWORD *)(v3 + 48);
      v14 = *(_QWORD *)(v3 + 56);
      Win32HM_LockIntoThread<1>((__int64)v2, v8, (__int64 *)BugCheckParameter3);
      xxxInterSendMsgEx(
        *(_SLIST_HEADER ***)(v3 + 112),
        *(_DWORD *)(v3 + 104),
        0LL,
        0LL,
        0,
        *(_SLIST_HEADER **)(v3 + 64),
        (__int64)&v12,
        1,
        (*(_WORD *)(v3 + 86) & 1) == 0);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
    }
  }
  return 1LL;
}
