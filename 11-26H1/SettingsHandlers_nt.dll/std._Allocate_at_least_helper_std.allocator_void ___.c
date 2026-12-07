/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@PEAX@std@@@std@@YAPEAPEAXAEAV?$allocator@PEAX@0@AEA_K@Z
 * Callers:
 *     ?_Buy_raw@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 */

void *__fastcall std::_Allocate_at_least_helper<std::allocator<void *>>(__int64 a1, unsigned __int64 *a2)
{
  __int64 size_of; // rax

  size_of = std::_Get_size_of_n<8>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits>(size_of);
}
