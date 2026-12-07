/*
 * XREFs of xxxChangeClipboardChain
 * Callers:
 *     NtUserChangeClipboardChain
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PopAndFreeW32ThreadLock
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxChangeClipboardChain(__int64 a1, ULONG_PTR a2)
{
  struct tagWINDOWSTATION *v4; // rdi
  __int64 *v5; // rsi
  __int64 v6; // rdx
  unsigned int v7; // ebx
  ULONG_PTR *v8; // r9
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v12[4]; // [rsp+60h] [rbp-28h] BYREF

  v4 = CheckClipboardAccess();
  if ( !v4 )
  {
    return 0LL;
  }
  if ( *(struct tagTHREADINFO **)(a1 + 16) != PtiCurrent() )
  {
    return 0LL;
  }
  v5 = (__int64 *)((char *)v4 + 104);
  if ( !*((_QWORD *)v4 + 13) )
  {
    return 0LL;
  }
  if ( a2 && *(struct tagWINDOWSTATION **)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 464LL) + 664LL) != v4 )
  {
    a2 = 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v12, v4);
  if ( a1 == *v5 )
  {
    BugCheckParameter3[0] = (ULONG_PTR)v4 + 104;
    BugCheckParameter3[1] = a2;
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    v7 = 1;
  }
  else
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *v5);
    v8 = 0LL;
    if ( a2 )
    {
      v8 = *(ULONG_PTR **)a2;
    }
    v7 = xxxSendTransformableMessageTimeout(
           (const struct tagTHREADINFO **)*v5,
           781LL,
           *(_QWORD *)a1,
           v8,
           0,
           0,
           0LL,
           1,
           1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  if ( v12[2] != -1LL )
  {
    PopAndFreeW32ThreadLock(v12, v6);
  }
  return v7;
}
