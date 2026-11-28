/*
 * XREFs of _lambda_4715020ae342f29745aa8c0f78df6bab_::operator() @ 0x180361F04
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180362ED0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0BAE@GAEA_N@Z @ 0x18036176C (--$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QE.c)
 */

__int64 __fastcall lambda_4715020ae342f29745aa8c0f78df6bab_::operator()(__int64 *a1)
{
  __int64 v1; // rsi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  char *v6; // r8
  int v8; // [rsp+30h] [rbp-248h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-240h] BYREF
  void *ppv[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR v11[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v1 = *a1;
  ppv[0] = 0LL;
  ppidlLast = 0LL;
  v3 = SHBindToFolderIDListParent(
         0LL,
         *(LPCITEMIDLIST *)(*(_QWORD *)v1 + 224LL),
         &GUID_000214e6_0000_0000_c000_000000000046,
         ppv,
         &ppidlLast);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = DisplayNameOfW((__int64)ppv[0], ppidlLast, 0x8001u, v11, 0x104u);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v6 = (char *)(a1[1] + 297);
      v8 = *(_DWORD *)(*(_QWORD *)v1 + 216LL);
      ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[260],bool &>(
        &v8,
        (__int64)v11,
        v6);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 437LL;
  }
  else
  {
    v5 = 436LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\shell32\\cpcategorymodule.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
  return v4;
}
