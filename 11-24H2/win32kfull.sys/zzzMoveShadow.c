/*
 * XREFs of zzzMoveShadow
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     zzzUpdateLayeredWindow
 */

struct tagSHADOW *__fastcall zzzMoveShadow(struct tagWND *a1)
{
  struct tagSHADOW *result; // rax
  struct tagSHADOW *v3; // rbx
  __int64 v4; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF
  struct tagPOINT v6; // [rsp+78h] [rbp+10h] BYREF

  result = FindShadow(a1);
  v3 = result;
  if ( result )
  {
    v6 = *(struct tagPOINT *)(*((_QWORD *)a1 + 5) + 88LL);
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *((_QWORD *)result + 1));
    zzzUpdateLayeredWindow(*((struct tagWND **)v3 + 1), 0LL, &v6, 0LL, 0LL, 0LL, 0, 0LL, 0, 0LL);
    return (struct tagSHADOW *)Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(
                                 (__int64 *)BugCheckParameter3,
                                 v4);
  }
  return result;
}
