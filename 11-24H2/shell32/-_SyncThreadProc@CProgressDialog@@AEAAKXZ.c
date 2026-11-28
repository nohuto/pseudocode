/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x180381690
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x1803823D0 (-s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x18006F0CC (-InitializeDirectUI@@YAJXZ.c)
 *     SHActivateContext @ 0x18009CB08 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18009CB78 (SHDeactivateContext.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802B2F50 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x18037D660 (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_1 @ 0x18037EA10 (_anonymous_namespace_--TextScaleDialogTemplate_1.c)
 *     SHFusionCreateDialogParam @ 0x18057B698 (SHFusionCreateDialogParam.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialog::_SyncThreadProc(CProgressDialog *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // r8
  int v6; // eax
  int inited; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  HWND v11; // rbx
  HINSTANCE v12; // r14
  HWND DialogParam; // rbx
  DWORD v14; // ebx
  DWORD CurrentThreadId; // eax
  LPARAM dwInitParam; // [rsp+30h] [rbp-40h] BYREF
  LPCDLGTEMPLATEW lpTemplate; // [rsp+38h] [rbp-38h] BYREF
  ULONG_PTR v19; // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v21[16]; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ProgressDialog_SyncDialogThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ulCookie);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  v4 = 0;
  *((_QWORD *)this + 13) = 0LL;
  v19 = 0LL;
  if ( SHActivateContext(&v19) )
  {
    v6 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v6;
    if ( v6 < 0 )
      goto LABEL_18;
    inited = InitThread(2LL);
    *((_DWORD *)this + 23) = inited;
    if ( inited < 0 )
      goto LABEL_18;
    dwInitParam = 0LL;
    if ( (int)CProgressDialogUI::Create((struct DirectUI::Element **)&dwInitParam, *((_DWORD *)this + 36) == 0, this) < 0 )
      goto LABEL_18;
    lpTemplate = 0LL;
    v9 = anonymous_namespace_::TextScaleDialogTemplate_1(g_hinst, v8, (char **)&lpTemplate);
    v11 = (HWND)*((_QWORD *)this + 12);
    if ( v9 < 0 )
    {
      DialogParam = (HWND)SHFusionCreateDialogParam(v10, 1151LL, v11, CProgressDialogUI::DialogProc, dwInitParam);
    }
    else
    {
      v12 = g_hinst;
      ulCookie[0] = 0LL;
      if ( !SHActivateContext(ulCookie) )
      {
LABEL_17:
        wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&lpTemplate);
LABEL_18:
        SHDeactivateContext(v19);
        goto LABEL_19;
      }
      if ( g_hActCtx != (HANDLE)-3LL )
        DelayLoadCC();
      DialogParam = CreateDialogIndirectParamW(
                      v12,
                      lpTemplate,
                      v11,
                      (DLGPROC)CProgressDialogUI::DialogProc,
                      dwInitParam);
      SHDeactivateContext(ulCookie[0]);
    }
    if ( DialogParam )
    {
      *((_QWORD *)this + 13) = DialogParam;
      if ( *((_QWORD *)this + 12) )
      {
        if ( (*((_BYTE *)this + 116) & 1) == 0 )
        {
          v14 = *((_DWORD *)this + 76);
          CurrentThreadId = GetCurrentThreadId();
          LOBYTE(v4) = AttachThreadInput(CurrentThreadId, v14, 0);
          *((_DWORD *)this + 77) = v4;
        }
      }
    }
    goto LABEL_17;
  }
LABEL_19:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v21,
      &ShellTask_ProgressDialog_SyncDialogThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  return 1LL;
}
