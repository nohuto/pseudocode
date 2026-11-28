/*
 * XREFs of __lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()_::_1_::dtor$0 @ 0x1803BF6CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall _lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)(a2 + 128));
}
