/*
 * XREFs of ??$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA?AU?$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z @ 0x1800CE6B8
 * Callers:
 *     ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800DA6B4 (-RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vec.c)
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800E53E4 (-RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vect.c)
 * Callees:
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800CE8F4 (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 */

_DWORD *__fastcall std::make_pair<int &,ATL::CComBSTR &>(_DWORD *a1, _DWORD *a2, const struct ATL::CComBSTR *a3)
{
  *a1 = *a2;
  ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(a1 + 2), a3);
  return a1;
}
