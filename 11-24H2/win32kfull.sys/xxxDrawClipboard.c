/*
 * XREFs of ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     xxxCloseClipboard
 *     xxxSetClipboardViewer
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     xxxSendNotifyMessage
 */

void __fastcall xxxDrawClipboard(struct tagWINDOWSTATION *a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  HDC v5; // r8
  __int64 v6; // rdx
  struct tagWND *i; // rdi
  __int64 v8; // rcx
  ULONG_PTR *v9; // rax
  ULONG_PTR v10; // xmm0_8
  int v11; // eax
  unsigned int v12; // eax
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h]

  *((_DWORD *)a1 + 16) &= ~0x40u;
  if ( !*((_QWORD *)a1 + 11) && *((_QWORD *)a1 + 13) )
  {
    v3 = PtiCurrent((__int64)a1, a2);
    v4 = *((_QWORD *)a1 + 13);
    *((_QWORD *)a1 + 11) = v3;
    Win32HM_LockIntoThread<0>((__int64)v3, v4, &BugCheckParameter3);
    v5 = (HDC)*((_QWORD *)a1 + 14);
    if ( v5 )
    {
      v5 = *(HDC *)v5;
    }
    xxxSendNotifyMessage(*((struct tagTHREADINFO ***)a1 + 13), 0x308u, v5, 0LL, 1);
    *((_QWORD *)a1 + 11) = 0LL;
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v6);
  }
  for ( i = (struct tagWND *)*((_QWORD *)a1 + 19); i; i = (struct tagWND *)*((_QWORD *)i + 30) )
  {
    v15 = 0LL;
    v16 = 0;
    v8 = *(_QWORD *)(*((_QWORD *)i + 2) + 464LL);
    v9 = (ULONG_PTR *)(v8 + 296);
    if ( !v8 )
    {
      v9 = (ULONG_PTR *)&v15;
    }
    v10 = *v9;
    v11 = *((_DWORD *)v9 + 2);
    BugCheckParameter3 = v10;
    v14 = v11;
    v12 = CountNumClipFormatForIL((const struct tagUIPI_INFO *)&BugCheckParameter3, (__int64)a1);
    _PostTransformableMessageExtended(i, 0x31Du, v12, 0LL, 0LL, 1);
  }
}
