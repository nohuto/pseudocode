/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@AEAAXAEA_K@Z @ 0x180366240
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800ED4B0 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0B18 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

__int64 __fastcall std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Reallocate<0>(
        __int64 a1,
        unsigned __int64 *a2)
{
  size_t size_of; // rax
  void *v4; // rax
  void *v6; // [rsp+40h] [rbp+8h]

  size_of = std::_Get_size_of_n<8>(*a2);
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v6 = v4;
  try
  {
    memmove_0(v4, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v6, (struct std::nothrow_t *)(8 * *a2));
    throw;
  }
  return std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Change_array();
}
