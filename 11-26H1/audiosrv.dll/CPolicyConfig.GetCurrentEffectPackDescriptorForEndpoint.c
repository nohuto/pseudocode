/*
 * XREFs of ?GetCurrentEffectPackDescriptorForEndpoint@CPolicyConfig@@QEAAJPEBGPEAUEffectPackDescriptor@@@Z
 * Callers:
 *     s_epmGetCurrentEffectPackDescriptorForEndpoint
 * Callees:
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?GetCurrentEffectPack@CEndpointCharacteristics@@QEAAAEAV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?GetEndpointCharacteristics@@YAJPEBGHPEAPEAVCEndpointCharacteristics@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPolicyConfig::GetCurrentEffectPackDescriptorForEndpoint(
        CPolicyConfig *this,
        const unsigned __int16 *a2,
        struct EffectPackDescriptor *a3)
{
  HANDLE *CurrentEffectPack; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]
  CEndpointCharacteristics *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  if ( (int)GetEndpointCharacteristics(a2, 0, &v8) >= 0 )
  {
    if ( CEndpointCharacteristics::AreEnhancementsEnabled(v8) )
    {
      CurrentEffectPack = CEndpointCharacteristics::GetCurrentEffectPack((_RTL_CRITICAL_SECTION *)v8);
      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v6, CurrentEffectPack);
      memcpy_0(a3, *(const void **)(v6 + 1568), 0x520uLL);
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
      }
    }
    else
    {
      memset_0(a3, 0, 0x520uLL);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v8);
    return 0LL;
  }
  else
  {
    if ( v8 )
    {
      (*(void (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return 2147942487LL;
  }
}
