/*
 * XREFs of ??_G?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@SAJPEAPEAV12@@Z
 *     ?Release@?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@UEAAKXZ
 * Callees:
 *     ??1?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioPumpDspManager *__fastcall ATL::CComObjectCached<CAudioPumpDspManager>::`scalar deleting destructor'(
        CAudioPumpDspManager *Block)
{
  ATL::CComObjectCached<CAudioPumpDspManager>::~CComObjectCached<CAudioPumpDspManager>(Block);
  operator delete(Block);
  return Block;
}
