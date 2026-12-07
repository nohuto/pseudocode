/*
 * XREFs of ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z
 * Callers:
 *     ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z
 *     ??$construct@U?$pair@HVCComBSTR@ATL@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@1@QEAU?$pair@HVCComBSTR@ATL@@@1@AEAU31@@Z
 */

ATL::CComBSTR *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::push_back(__int64 *a1, __int64 a2)
{
  _DWORD *v4; // rdx
  ATL::CComBSTR *result; // rax

  v4 = (_DWORD *)a1[1];
  if ( v4 == (_DWORD *)a1[2] )
  {
    return (ATL::CComBSTR *)std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
                              a1,
                              (__int64)v4,
                              a2);
  }
  result = std::_Default_allocator_traits<std::allocator<std::pair<int,ATL::CComBSTR>>>::construct<std::pair<int,ATL::CComBSTR>,std::pair<int,ATL::CComBSTR> &>(
             (__int64)a1,
             v4,
             a2);
  a1[1] += 16LL;
  return result;
}
