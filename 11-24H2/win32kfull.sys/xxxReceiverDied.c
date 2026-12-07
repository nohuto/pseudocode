/*
 * XREFs of xxxReceiverDied
 * Callers:
 *     ?InterQueueMsgCleanup@@YAXK@Z
 *     SendMsgCleanup
 *     SuspendThreadQueue
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     SetWakeBit
 *     UnlinkSendListSms
 *     xxxInterSendMsgEx
 */

__int64 __fastcall xxxReceiverDied(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  int v4; // ecx
  __int64 v5; // rdx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  _QWORD *v10; // rax
  __int64 v11; // r8
  _QWORD *v12; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h] BYREF
  __int64 v15; // [rsp+68h] [rbp-30h]
  __int64 v16; // [rsp+70h] [rbp-28h]
  __int64 v17; // [rsp+78h] [rbp-20h]
  __int128 v18; // [rsp+80h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 84) |= 2u;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v2 + 536), 0, 0) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 84) &= ~0x4000u;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 84) & 0x8010) == 0 )
    {
      --*(_DWORD *)(v2 + 584);
      v10 = (_QWORD *)(a1 + 16);
      v11 = *(_QWORD *)(a1 + 16);
      if ( *(_QWORD *)(v11 + 8) != a1 + 16 || (v12 = *(_QWORD **)(a1 + 24), (_QWORD *)*v12 != v10) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
      *v10 = 0LL;
    }
    if ( *(_QWORD *)(v2 + 568) == v2 + 568 )
    {
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v2 + 488) + 8LL), 0xFFFFFFBF);
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v2 + 488) + 4LL), 0xFFFFFFBF);
    }
  }
  result = *(_QWORD *)(a1 + 32);
  v4 = *(_DWORD *)(a1 + 84);
  if ( result )
  {
    if ( (v4 & 1) != 0 )
    {
      v9 = v4 & 0xFFFFFFF7;
    }
    else
    {
      *(_QWORD *)(a1 + 72) = 0LL;
      v9 = v4 | 0x8001;
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    *(_DWORD *)(a1 + 84) = v9;
    SetWakeBit(result, 0x200u);
    return HMAssignmentUnlock(a1 + 112);
  }
  else
  {
    if ( (v4 & 4) == 0 )
    {
      result = v4 & 0x101;
      if ( (_DWORD)result == 256 )
      {
        v5 = *(_QWORD *)(a1 + 112);
        v6 = v4 | 1;
        *(_DWORD *)(a1 + 84) = v6;
        HIDWORD(v14) = 0;
        v7 = 33;
        v17 = 0LL;
        if ( (v6 & 0x400) != 0 )
        {
          v7 = 289;
        }
        LODWORD(v14) = v7;
        v15 = *(_QWORD *)(a1 + 48);
        v16 = *(_QWORD *)(a1 + 56);
        v18 = 0LL;
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, v5);
        xxxInterSendMsgEx(
          *(_SLIST_HEADER ***)(a1 + 112),
          *(_DWORD *)(a1 + 104),
          0LL,
          0LL,
          0,
          *(_SLIST_HEADER **)(a1 + 64),
          (__int64)&v14,
          1,
          *(_DWORD *)(a1 + 84) & 0x10000);
        result = Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
      }
    }
    if ( (*(_DWORD *)(a1 + 84) & 0x4000) == 0 )
    {
      return UnlinkSendListSms(a1);
    }
  }
  return result;
}
