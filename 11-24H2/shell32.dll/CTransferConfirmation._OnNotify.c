/*
 * XREFs of ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_e21ebe8e37012e8684e4e170910510f1_::__lambda_e21ebe8e37012e8684e4e170910510f1_
 *     _lambda_e21ebe8e37012e8684e4e170910510f1_::_lambda_e21ebe8e37012e8684e4e170910510f1_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e21ebe8e37012e8684e4e170910510f1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTransferConfirmation::_OnNotify(CTransferConfirmation *this, const struct tagNMHDR *a2)
{
  const char *v4; // r9
  const char *v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  HWND hwndFrom; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v11[2]; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( a2->idFrom == 16992 && (a2->code == -4 || a2->code == -2) )
  {
    if ( *((_QWORD *)this + 59) )
    {
      ppv = (LPVOID)*((_QWORD *)this + 59);
      CloudFilesTelemetry::CloudDeleteFileDialogLinkClicked<unsigned short *>((const WCHAR **)&ppv);
      wil::make_cotaskmem_string_nothrow((wil *)&ppv, (const unsigned __int16 *)&a2[5].code, 0xFFFFFFFFFFFFFFFFuLL, v4);
      if ( ppv )
      {
        hwndFrom = a2->hwndFrom;
        v6 = lambda_e21ebe8e37012e8684e4e170910510f1_::_lambda_e21ebe8e37012e8684e4e170910510f1_(
               v11,
               &hwndFrom,
               (__int64 *)&ppv);
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_e21ebe8e37012e8684e4e170910510f1___(v7, v6);
        lambda_e21ebe8e37012e8684e4e170910510f1_::__lambda_e21ebe8e37012e8684e4e170910510f1_((__int64)v11);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1946LL,
            (__int64)"shell\\shell32\\confirmationui.cpp",
            (const char *)(unsigned int)v8);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_NullAlloc(retaddr, 1931LL, (__int64)"shell\\shell32\\confirmationui.cpp", v5);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&ppv);
    }
    else
    {
      ppv = 0LL;
      if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
          ppv,
          L"Microsoft.ProgramsAndFeatures",
          0LL,
          0LL);
      }
      EndDialog(*((HWND *)this + 2), 7LL);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
  }
  return 0LL;
}
