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

__int64 __fastcall xxxSendGDIScaledDpiChangedMessage(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  RECT BugCheckParameter3; // [rsp+50h] [rbp-18h] BYREF

  LOBYTE(a2) = 1;
  result = HMValidateHandleNoSecure(a1, a2);
  v3 = result;
  if ( result )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, result);
    if ( (*(_DWORD *)(v3 + 380) & 0x100000) != 0 )
    {
      xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)v3, 741LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1);
    }
    xxxSetWindowPos((struct tagWND *)v3, 0LL, 0, 0, 0, 0, 32823);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v4);
    return 1LL;
  }
  return result;
}
