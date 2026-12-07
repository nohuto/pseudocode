/*
 * XREFs of ?xxxSendGDIScaledDpiChangedMessage@@YAHPEAUHWND__@@@Z
 * Callers:
 *     ?xxxSendGDIScaledDpiChangedMsgs@@YAHPEAUtagWND@@PEAUtagBWL@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     HMValidateHandleNoSecure
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSendGDIScaledDpiChangedMessage(HWND a1)
{
  __int64 result; // rax
  struct tagWND *v2; // rbx
  __int64 v3; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF

  result = HMValidateHandleNoSecure((int)a1, 1);
  v2 = (struct tagWND *)result;
  if ( result )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, result);
    if ( (*((_DWORD *)v2 + 95) & 0x100000) != 0 )
    {
      xxxSendTransformableMessageTimeout(v2, 0x2E5u, 0, 0, 0LL, 1, 1);
    }
    xxxSetWindowPos(v2, 0, 0, 32823);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v3);
    return 1LL;
  }
  return result;
}
