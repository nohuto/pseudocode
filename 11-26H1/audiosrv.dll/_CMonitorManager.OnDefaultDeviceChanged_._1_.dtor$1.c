/*
 * XREFs of _CMonitorManager::OnDefaultDeviceChanged_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@UDefaultChangedContext@@@ATL@@QEAA@XZ
 */

DefaultChangedContext *__fastcall CMonitorManager::OnDefaultDeviceChanged_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<DefaultChangedContext>::~CAutoPtr<DefaultChangedContext>((DefaultChangedContext **)(a2 + 56));
}
