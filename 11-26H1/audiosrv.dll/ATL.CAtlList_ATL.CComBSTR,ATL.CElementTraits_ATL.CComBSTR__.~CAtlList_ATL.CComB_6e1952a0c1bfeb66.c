/*
 * XREFs of ??1?$CAtlList@VCComBSTR@ATL@@V?$CElementTraits@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ
 * Callers:
 *     _CKsNotificationsMonitor::GetDeviceId_::_1_::dtor$2
 *     _CKsNotificationsMonitor::GetDeviceId_::_1_::dtor$4
 * Callees:
 *     ?RemoveAll@?$CAtlList@VCComBSTR@ATL@@V?$CElementTraits@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ
 */

// attributes: thunk
void __fastcall ATL::CAtlList<ATL::CComBSTR,ATL::CElementTraits<ATL::CComBSTR>>::~CAtlList<ATL::CComBSTR,ATL::CElementTraits<ATL::CComBSTR>>(
        __int64 a1)
{
  ATL::CAtlList<ATL::CComBSTR,ATL::CElementTraits<ATL::CComBSTR>>::RemoveAll(a1);
}
