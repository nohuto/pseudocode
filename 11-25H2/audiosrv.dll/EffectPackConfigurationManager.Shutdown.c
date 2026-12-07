/*
 * XREFs of ?Shutdown@EffectPackConfigurationManager@@QEAAXXZ
 * Callers:
 *     ??1EffectPackConfigurationManager@@UEAA@XZ
 *     ?VAD_AudiosrvServiceStop@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z
 */

void __fastcall EffectPackConfigurationManager::Shutdown(EffectPackConfigurationManager *this)
{
  if ( *((_BYTE *)this + 56) )
  {
    UnregisterMediaCallback();
    *((_BYTE *)this + 56) = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
    (_TP_WORK **)this + 11,
    0LL);
}
