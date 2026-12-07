/*
 * XREFs of ??1?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@QEAA@XZ
 * Callers:
 *     ??1?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@QEAA@XZ
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 */

void __fastcall ATL::CComClassFactorySingleton<CAudioPumpDspManager>::~CComClassFactorySingleton<CAudioPumpDspManager>(
        _QWORD *a1)
{
  *a1 = &ATL::CComClassFactorySingleton<CAudioPumpDspManager>::`vftable';
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(a1 + 10);
  *a1 = &ATL::CComClassFactory::`vftable';
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((ATL::CComSafeDeleteCriticalSection *)(a1 + 2));
}
