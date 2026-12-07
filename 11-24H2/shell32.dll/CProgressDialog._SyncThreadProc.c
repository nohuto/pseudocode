/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z
 *     ?InitializeDirectUI@@YAJXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate_1
 *     DelayLoadCC
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHActivateContext
 *     SHDeactivateContext
 *     SHFusionCreateDialogParam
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
  _EVENT_DATA_DESCRIPTOR ulCookie; // [rsp+48h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ProgressDialog_SyncDialogThread_Start,
      a3,
      1u,
      &ulCookie);
  }
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  v4 = 0;
  *((_QWORD *)this + 13) = 0LL;
  v19 = 0LL;
  if ( SHActivateContext(&v19) )
  {
    v6 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v6;
    if ( v6 < 0 )
    {
      goto LABEL_18;
    }
    inited = InitThread(2LL);
    *((_DWORD *)this + 23) = inited;
    if ( inited < 0 )
    {
      goto LABEL_18;
    }
    dwInitParam = 0LL;
    if ( (int)CProgressDialogUI::Create((struct DirectUI::Element **)&dwInitParam, *((_DWORD *)this + 36) == 0, this) < 0 )
    {
      goto LABEL_18;
    }
    lpTemplate = 0LL;
    v9 = anonymous_namespace_::TextScaleDialogTemplate_1(g_hinst, v8, (char **)&lpTemplate);
    v11 = (HWND)*((_QWORD *)this + 12);
    if ( v9 < 0 )
    {
      DialogParam = SHFusionCreateDialogParam(
                      v10,
                      (const WCHAR *)0x47F,
                      v11,
                      (INT_PTR (__cdecl *)(HWND, UINT, WPARAM, LPARAM))CProgressDialogUI::DialogProc,
                      dwInitParam);
    }
    else
    {
      v12 = g_hinst;
      ulCookie.Ptr = 0LL;
      if ( !SHActivateContext(&ulCookie.Ptr) )
      {
LABEL_17:
        wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&lpTemplate);
LABEL_18:
        SHDeactivateContext(v19);
        goto LABEL_19;
      }
      if ( g_hActCtx != (HANDLE)-3LL )
      {
        DelayLoadCC();
      }
      DialogParam = CreateDialogIndirectParamW(
                      v12,
                      lpTemplate,
                      v11,
                      (DLGPROC)CProgressDialogUI::DialogProc,
                      dwInitParam);
      SHDeactivateContext(ulCookie.Ptr);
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
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)&v21, &ShellTask_ProgressDialog_SyncDialogThread_Stop, v5, 1u, &v21);
  }
  return 1LL;
}
