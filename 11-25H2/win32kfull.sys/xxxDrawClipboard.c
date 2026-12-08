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

void __fastcall xxxDrawClipboard(struct tagWINDOWSTATION *a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  HDC v4; // r8
  __int64 v5; // rdx
  struct tagWND *i; // rdi
  __int64 v7; // rcx
  ULONG_PTR *v8; // rax
  ULONG_PTR v9; // xmm0_8
  int v10; // eax
  unsigned int v11; // eax
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+48h] [rbp-20h]

  *((_DWORD *)a1 + 16) &= ~0x40u;
  if ( !*((_QWORD *)a1 + 11) && *((_QWORD *)a1 + 13) )
  {
    v2 = PtiCurrent();
    v3 = *((_QWORD *)a1 + 13);
    *((_QWORD *)a1 + 11) = v2;
    Win32HM_LockIntoThread<0>((__int64)v2, v3, &BugCheckParameter3);
    v4 = (HDC)*((_QWORD *)a1 + 14);
    if ( v4 )
    {
      v4 = *(HDC *)v4;
    }
    xxxSendNotifyMessage(*((struct tagTHREADINFO ***)a1 + 13), 0x308uLL, v4, 0LL, 1);
    *((_QWORD *)a1 + 11) = 0LL;
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v5);
  }
  for ( i = (struct tagWND *)*((_QWORD *)a1 + 19); i; i = (struct tagWND *)*((_QWORD *)i + 30) )
  {
    v14 = 0LL;
    v15 = 0;
    v7 = *(_QWORD *)(*((_QWORD *)i + 2) + 464LL);
    v8 = (ULONG_PTR *)(v7 + 296);
    if ( !v7 )
    {
      v8 = (ULONG_PTR *)&v14;
    }
    v9 = *v8;
    v10 = *((_DWORD *)v8 + 2);
    BugCheckParameter3 = v9;
    v13 = v10;
    v11 = CountNumClipFormatForIL((const struct tagUIPI_INFO *)&BugCheckParameter3, (__int64)a1);
    _PostTransformableMessageExtended(i, 0x31Du, v11, 0LL, 0LL, 1);
  }
}
