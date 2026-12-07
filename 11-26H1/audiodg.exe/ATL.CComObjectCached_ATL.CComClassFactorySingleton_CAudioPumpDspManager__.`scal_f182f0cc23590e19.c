/*
 * XREFs of ??_G?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@UEAAKXZ
 * Callees:
 *     ??1?$CComObjectCached@V?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_QWORD *__fastcall ATL::CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>::`scalar deleting destructor'(
        _QWORD *Block)
{
  ATL::CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>::~CComObjectCached<ATL::CComClassFactorySingleton<CAudioPumpDspManager>>(Block);
  operator delete(Block);
  return Block;
}
