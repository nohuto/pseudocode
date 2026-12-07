/*
 * XREFs of ?CreateDriverEffectPackInstance@EffectPack@@SAJPEAUIPropertyStore@@0PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@std@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateDriverEffectPackConfiguration@EffectPackConfiguration@@SAJPEAUIPropertyStore@@0AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 *     ?CreateInstanceFromConfiguration@EffectPack@@SAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EffectPack::CreateDriverEffectPackInstance(
        struct IPropertyStore *a1,
        struct IPropertyStore *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  v7 = EffectPackConfiguration::CreateDriverEffectPackConfiguration(a1, a2, &v10);
  if ( v7 < 0 )
  {
    v8 = 263LL;
    goto LABEL_4;
  }
  v7 = EffectPack::CreateInstanceFromConfiguration(&v10, a3, a4, a5);
  if ( v7 < 0 )
  {
    v8 = 266LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
      (const char *)(unsigned int)v7);
    if ( *((_QWORD *)&v10 + 1) )
    {
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v10 + 1));
    }
    return (unsigned int)v7;
  }
  *(_BYTE *)(*a5 + 1592LL) = 1;
  if ( *((_QWORD *)&v10 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v10 + 1));
  }
  return 0LL;
}
