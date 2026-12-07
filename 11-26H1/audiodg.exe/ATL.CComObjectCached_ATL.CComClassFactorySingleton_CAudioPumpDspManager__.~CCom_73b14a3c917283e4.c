/*
 * XREFs of ??1?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     ??_G?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@QEAA@XZ
 */

void __fastcall ATL::CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>::~CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>(
        _QWORD *a1)
{
  *((_DWORD *)a1 + 2) = -1073741823;
  *a1 = &ATL::CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>::`vftable';
  ATL::CComClassFactorySingleton<CAudioPumpDspManager>::~CComClassFactorySingleton<CAudioPumpDspManager>(a1);
}
