/*
 * XREFs of _CFSIconOverlayManager::LoadIconOverlayIdentifiers_::_1_::dtor$2 @ 0x1805EB1A7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>>((struct _DSA **)(a2 + 96));
}
