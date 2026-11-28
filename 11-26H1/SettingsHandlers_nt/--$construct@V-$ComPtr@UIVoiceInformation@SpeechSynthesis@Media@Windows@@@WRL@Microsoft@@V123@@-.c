/*
 * XREFs of ??$construct@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@SAXAEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@1@QEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@$$QEAV345@@Z @ 0x180090B3C
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z @ 0x180090AD0 (--$_Uninitialized_move@PEAV-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Micro.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>::construct<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 result; // rax

  *a2 = 0LL;
  if ( a2 != a3 )
  {
    result = *a3;
    *a2 = *a3;
    *a3 = 0LL;
  }
  return result;
}
