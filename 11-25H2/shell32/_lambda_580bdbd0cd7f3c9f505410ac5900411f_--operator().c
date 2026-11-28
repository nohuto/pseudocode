/*
 * XREFs of _lambda_580bdbd0cd7f3c9f505410ac5900411f_::operator() @ 0x1804D50DC
 * Callers:
 *     _lambda_94d58465ff8166f325ad5a14ed5e623c_::operator() @ 0x1804D5180 (_lambda_94d58465ff8166f325ad5a14ed5e623c_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804D59C0 (-SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_580bdbd0cd7f3c9f505410ac5900411f_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // eax
  void *ppv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
    FileExplorerTelemetry::SendTo::SendToTarget(a3, ppv, *(unsigned int *)(a1 + 8));
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x290,
      (int)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v5);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
