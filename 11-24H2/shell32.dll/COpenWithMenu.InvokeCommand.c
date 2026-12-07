/*
 * XREFs of ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OpenWithMenuInvokeActivity@AEAPEAGHAEAY00$$CBG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAHAEAY00$$CBG$$QEA_N@Z
 *     ??$OpenWithMenuInvokeActivity@AEAPEAGHPEAG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAH$$QEAPEAG$$QEA_N@Z
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAA@XZ
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     memset_0
 *     OpenStoreQueryByExtension
 *     ResultFromLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenWithMenu::InvokeCommand(COpenWithMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int Error; // edi
  const CHAR *lpVerb; // rcx
  __int64 v6; // r8
  LPCSTR v7; // rcx
  int v8; // ebx
  __int64 lpVerb_low; // r14
  _DWORD *v10; // rax
  struct IAssocHandler *v11; // rbx
  void **v12; // rax
  __int64 v13; // r8
  __int64 v15; // [rsp+30h] [rbp-D0h]
  char v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  LPITEMIDLIST v18; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v22[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v23[104]; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v24[42]; // [rsp+140h] [rbp+40h] BYREF

  Error = -2147024882;
  v22[0] = 104;
  v22[1] = 0;
  memset_0(v23, 0, 0x60uLL);
  hMem = 0LL;
  lpVerb = a2->lpVerb;
  if ( ((unsigned __int64)lpVerb < 0x10000 || !StrCmpICA(lpVerb, "openas"))
    && (int)ICI2ICIX((__int64)a2, (__int64)v22, (__int64)&hMem) >= 0 )
  {
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
    v24[0] = (volatile signed __int32 *)&OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    OpenWithTelemetry::OpenWithMenuInvokeCommand::StartActivity((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v24);
    v7 = a2->lpVerb;
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFE && (_WORD)v7 == 1 )
    {
      v8 = 1;
    }
    else
    {
      v8 = 0;
      if ( v7 && (unsigned __int64)v7 < 0x10000 )
      {
        lpVerb_low = LOWORD(a2->lpVerb);
        v10 = (_DWORD *)*((_QWORD *)this + 9);
        if ( v10 )
        {
          LODWORD(v10) = *v10;
        }
        if ( (int)lpVerb_low - 2 < (int)v10 )
        {
          _Fire_CommandHandlerInvokeTelemetry(16480, 0, v6, 2, *((_QWORD *)this + 10), *((IUnknown **)this + 3), 1);
          v11 = *(struct IAssocHandler **)DPA_GetPtr(*((HDPA *)this + 9), lpVerb_low - 2);
          ppidl = 0LL;
          v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&ppidl);
          TryGetProgIdFromHandler(v11, (unsigned __int16 **)v12);
          v16[0] = 1;
          v18 = ppidl;
          v17 = 2;
          OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short * &,int,unsigned short *,bool>(
            (__int64 *)this + 12,
            &v17,
            (__int64 *)&v18,
            v16);
          IUnknown_SetSite((IUnknown *)v11, (IUnknown *)this + 4);
          Error = ((__int64 (__fastcall *)(struct IAssocHandler *, _QWORD))v11->lpVtbl->Invoke)(
                    v11,
                    *((_QWORD *)this + 11));
          IUnknown_SetSite((IUnknown *)v11, 0LL);
          v8 = 2;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&ppidl);
        }
      }
    }
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v16[0] = 1;
        v17 = 1;
        OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short * &,int,unsigned short const (&)[1],bool>(
          (__int64 *)this + 12,
          &v17,
          v6,
          v16);
        Error = OpenStoreQueryByExtension(*((IUnknown **)this + 3), *((_QWORD *)this + 10), *((_QWORD *)this + 12));
      }
    }
    else
    {
      LODWORD(v15) = 1;
      _Fire_CommandHandlerInvokeTelemetry(12387, 0, v6, 2, *((_QWORD *)this + 10), *((IUnknown **)this + 3), v15);
      v16[0] = 1;
      v17 = 0;
      OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short * &,int,unsigned short const (&)[1],bool>(
        (__int64 *)this + 12,
        &v17,
        v13,
        v16);
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 0;
      memset_0(&pExecInfo.hwnd, 0, 0x68uLL);
      Error = ICIX2SEI((__int64)v22, (__int64)&pExecInfo);
      if ( Error >= 0 )
      {
        ppidl = 0LL;
        Error = SHGetIDListFromObject(*((IUnknown **)this + 10), &ppidl);
        if ( Error >= 0 )
        {
          pExecInfo.lpIDList = ppidl;
          pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
          pExecInfo.lpClass = L"Unknown";
          pExecInfo.fMask = pExecInfo.fMask & 0xF77EFFFA | 0x8800005;
          pExecInfo.hInstApp = (HINSTANCE)((char *)this + 32);
          if ( ShellExecuteExW(&pExecInfo) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromLastError();
          }
          ILFree(ppidl);
        }
      }
    }
    LocalFree(hMem);
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v24,
      Error);
    OpenWithTelemetry::OpenWithMenuInvokeCommand::~OpenWithMenuInvokeCommand(v24);
  }
  return (unsigned int)Error;
}
