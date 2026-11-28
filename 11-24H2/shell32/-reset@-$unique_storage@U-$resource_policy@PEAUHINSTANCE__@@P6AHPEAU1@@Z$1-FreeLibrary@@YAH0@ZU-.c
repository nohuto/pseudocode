/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18028E008
 * Callers:
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18028C73C (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ??R_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@QEBA@XZ @ 0x1802B34CC (--R_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@QEBA@XZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180121568 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18012158C (--0last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        HMODULE *a1,
        HMODULE a2)
{
  HMODULE v4; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  if ( *a1 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    FreeLibrary(v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
