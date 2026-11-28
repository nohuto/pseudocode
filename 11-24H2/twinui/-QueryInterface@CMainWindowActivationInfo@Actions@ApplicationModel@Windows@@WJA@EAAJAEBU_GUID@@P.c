/*
 * XREFs of ?QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180161FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::QueryInterface(
           a1 - 144,
           a2,
           a3);
}
