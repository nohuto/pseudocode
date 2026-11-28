/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@PEAX@std@@@std@@YAPEAPEAXAEAV?$allocator@PEAX@0@AEA_K@Z @ 0x180055488
 * Callers:
 *     ?_Buy_raw@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18005ED98 (-_Buy_raw@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18001F03C (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 */

void *__fastcall std::_Allocate_at_least_helper<std::allocator<void *>>(__int64 a1, unsigned __int64 *a2)
{
  size_t size_of; // rax

  size_of = std::_Get_size_of_n<8>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits>(size_of);
}
