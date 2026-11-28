/*
 * XREFs of ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x1800DE104
 * Callers:
 *     ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800DA6B4 (-RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vec.c)
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800E53E4 (-RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vect.c)
 * Callees:
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800CE8F4 (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 */

ATL::CComBSTR *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::push_back(__int64 *a1, __int64 a2)
{
  _DWORD *v3; // rcx
  ATL::CComBSTR *result; // rax

  v3 = (_DWORD *)a1[1];
  if ( v3 == (_DWORD *)a1[2] )
    return (ATL::CComBSTR *)std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
                              a1,
                              v3,
                              (_DWORD *)a2);
  *v3 = *(_DWORD *)a2;
  result = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v3 + 2), (BSTR *)(a2 + 8));
  a1[1] += 16LL;
  return result;
}
