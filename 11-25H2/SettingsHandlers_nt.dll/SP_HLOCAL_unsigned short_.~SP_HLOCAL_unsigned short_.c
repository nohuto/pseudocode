/*
 * XREFs of ??1?$SP_HLOCAL@G@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$0
 * Callees:
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ
 */

// attributes: thunk
HLOCAL __fastcall SP_HLOCAL<unsigned short>::~SP_HLOCAL<unsigned short>(void **a1)
{
  return SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(a1);
}
