/*
 * XREFs of ?xxxSendOpenStatusNotify@@YAXPEAUtagTHREADINFO@@PEAUtagIMEUI@@PEAUtagWND@@H@Z
 * Callers:
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@REAUtagIMEUI@@I_K_J@Z
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendOpenStatusNotify(
        struct tagTHREADINFO *a1,
        struct tagIMEUI *a2,
        const struct tagTHREADINFO **a3,
        int a4)
{
  _BOOL8 v5; // rbx
  __int64 v6; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF

  v5 = a4 != 0;
  if ( *((_DWORD *)a3[2] + 170) >= 0x400u && *((_QWORD *)a3[5] + 26) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)a3);
    xxxSendTransformableMessageTimeout(a3, 642LL, v5 + 1, 0LL, 0, 0, 0LL, 1u, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v6);
  }
  else
  {
    xxxSendMessageToUI((ULONG_PTR)a1, a2, (__int64)a3, v5 + 1);
  }
}
