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
  __int64 v2; // rbx
  __int64 v3; // rdx
  RECT BugCheckParameter3; // [rsp+50h] [rbp-18h] BYREF

  result = HMValidateHandleNoSecure((int)a1, 1);
  v2 = result;
  if ( result )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, result);
    if ( (*(_DWORD *)(v2 + 380) & 0x100000) != 0 )
    {
      xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)v2, 741LL, 0LL, 0LL, 0, 0, 0LL, 1, 1);
    }
    xxxSetWindowPos((struct tagWND *)v2, 0LL, 0, 0, 0, 0, 32823);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v3);
    return 1LL;
  }
  return result;
}
