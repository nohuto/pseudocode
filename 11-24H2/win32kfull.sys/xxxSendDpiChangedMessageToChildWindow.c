/*
 * XREFs of ?xxxSendDpiChangedMessageToChildWindow@@YAHPEAUHWND__@@H@Z
 * Callers:
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     HMValidateHandleNoSecure
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSendDpiChangedMessageToChildWindow(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rax
  const struct tagTHREADINFO **v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  RECT BugCheckParameter3; // [rsp+50h] [rbp-18h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  v3 = HMValidateHandleNoSecure(a1, a2);
  v4 = (const struct tagTHREADINFO **)v3;
  if ( !v3 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(v3 + 40);
  if ( (*(_DWORD *)(v5 + 288) & 0xFu) - 2 > 1 || *(_WORD *)(v5 + 286) )
  {
    return 0LL;
  }
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, v3);
  xxxSendTransformableMessageTimeout(v4, 739 - (unsigned int)(v2 != 0), 0LL, 0LL, 0, 0, 0LL, 1u, 1);
  if ( v2 )
  {
    xxxSetWindowPos((struct tagWND *)v4, 0LL, 0, 0, 0, 0, 55);
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v6);
  return 1LL;
}
