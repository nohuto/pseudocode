/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18009422C
 * Callers:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180077BCC (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1.c)
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x180125170 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 *     ??R_lambda_dd3136b8b892ec3820c6f3295e040167_@@QEBA@XZ @ 0x180128CB0 (--R_lambda_dd3136b8b892ec3820c6f3295e040167_@@QEBA@XZ.c)
 *     ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z @ 0x18024E2FC (-FindMyDeviceEnabledWrapper@@YAJPEAH0@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18029DA3C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1800414B8 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18005BC18 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        HMODULE *a1,
        HMODULE a2)
{
  HMODULE v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    FreeLibrary(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
