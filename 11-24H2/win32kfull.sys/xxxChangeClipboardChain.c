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

__int64 __fastcall xxxChangeClipboardChain(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWINDOWSTATION *v6; // rdi
  __int64 *v7; // rsi
  __int64 v8; // rdx
  unsigned int v9; // ebx
  ULONG_PTR *v10; // r9
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v14[4]; // [rsp+60h] [rbp-28h] BYREF

  v2 = a2;
  v6 = CheckClipboardAccess(a1, a2);
  if ( !v6 )
  {
    return 0LL;
  }
  if ( *(struct tagTHREADINFO **)(a1 + 16) != PtiCurrent(v5, v4) )
  {
    return 0LL;
  }
  v7 = (__int64 *)((char *)v6 + 104);
  if ( !*((_QWORD *)v6 + 13) )
  {
    return 0LL;
  }
  if ( v2 && *(struct tagWINDOWSTATION **)(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 464LL) + 664LL) != v6 )
  {
    v2 = 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v14, v6);
  if ( a1 == *v7 )
  {
    BugCheckParameter3[0] = (ULONG_PTR)v6 + 104;
    BugCheckParameter3[1] = v2;
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    v9 = 1;
  }
  else
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *v7);
    v10 = 0LL;
    if ( v2 )
    {
      v10 = *(ULONG_PTR **)v2;
    }
    v9 = xxxSendTransformableMessageTimeout(
           (const struct tagTHREADINFO **)*v7,
           781LL,
           *(_QWORD *)a1,
           v10,
           0,
           0,
           0LL,
           1u,
           1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
  if ( v14[2] != -1LL )
  {
    PopAndFreeW32ThreadLock(v14, v8);
  }
  return v9;
}
