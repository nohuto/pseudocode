/*
 * XREFs of ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x1800CBA68
 * Callers:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800CBB58 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004787C (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall CSupportedInputMethodsData::~CSupportedInputMethodsData(HMODULE *this)
{
  std::vector<std::wstring>::_Tidy((__int64)(this + 70));
  std::vector<std::wstring>::_Tidy((__int64)(this + 67));
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(this + 66);
}
