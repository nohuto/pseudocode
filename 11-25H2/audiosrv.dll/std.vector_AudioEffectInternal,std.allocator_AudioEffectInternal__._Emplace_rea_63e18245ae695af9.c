/*
 * XREFs of ??$_Emplace_reallocate@UAudioEffectInternal@@@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEAAPEAUAudioEffectInternal@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?GetControllableDiscoveryMFXEffects@AudioModeEffectsWatcher@@UEAAJAEAV?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@UAudioEffectInternal@@@std@@@std@@YAPEAUAudioEffectInternal@@AEAV?$allocator@UAudioEffectInternal@@@0@AEA_K@Z
 *     ??$construct@UAudioEffectInternal@@AEBU1@@?$_Default_allocator_traits@V?$allocator@UAudioEffectInternal@@@std@@@std@@SAXAEAV?$allocator@UAudioEffectInternal@@@1@QEAUAudioEffectInternal@@AEBU3@@Z
 *     ?_Calculate_growth@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEAAXQEAUAudioEffectInternal@@_K1@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@@std@@@std@@CAXXZ
 *     memmove_0
 */

__int64 __fastcall std::vector<AudioEffectInternal>::_Emplace_reallocate<AudioEffectInternal>(
        const void **a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r12
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rsi
  void *v15; // rax
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  void *v18; // rcx
  size_t v19; // r8
  __int64 result; // rax
  unsigned __int64 v21; // [rsp+50h] [rbp+8h] BYREF
  char *v22; // [rsp+58h] [rbp+10h]

  v6 = (a2 - (_BYTE *)*a1) / 24;
  v7 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3);
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
  {
    std::vector<wistd::unique_ptr<unsigned short * [0],wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<AudioEffectInternal>::_Calculate_growth(a1, v7 + 1);
  v21 = v9;
  v11 = (char *)std::_Allocate_at_least_helper<std::allocator<AudioEffectInternal>>(v10, &v21);
  v12 = (__int64)v11;
  v22 = v11;
  try
  {
    v13 = 3 * v6;
    v14 = (__int64)&v11[24 * v6];
    std::_Default_allocator_traits<std::allocator<AudioEffectInternal>>::construct<AudioEffectInternal,AudioEffectInternal const &>(
      v13,
      v14,
      a3);
    v16 = a1[1];
    v17 = *a1;
    v18 = v15;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v15, v17, a2 - (_BYTE *)*a1);
      v18 = (void *)(v14 + 24);
      v19 = (_BYTE *)a1[1] - a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    std::vector<AudioEffectInternal>::_Change_array((__int64)a1, v12, v8, v9);
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(24 * v21));
    throw;
  }
  return result;
}
