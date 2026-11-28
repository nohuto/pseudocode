/*
 * XREFs of MaliciousTextScanning::details::_dynamic_atexit_destructor_for__g_amsiApis__ @ 0x1805F60A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL MaliciousTextScanning::details::_dynamic_atexit_destructor_for__g_amsiApis__()
{
  return wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&MaliciousTextScanning::details::g_amsiApis);
}
