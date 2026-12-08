/*
 * XREFs of ?GetCurrentEffectPackDescriptorForEndpoint@CPolicyConfig@@QEAAJPEBGPEAUEffectPackDescriptor@@@Z
 * Callers:
 *     s_epmGetCurrentEffectPackDescriptorForEndpoint
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VEffectPack@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1577475386@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?GetCurrentEffectPack@CEndpointCharacteristics@@QEAA?AV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?GetCurrentEffectPackOld@CEndpointCharacteristics@@QEAAAEAV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?GetEndpointCharacteristics@@YAJPEBGHPEAPEAVCEndpointCharacteristics@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CPolicyConfig::GetCurrentEffectPackDescriptorForEndpoint(
        CPolicyConfig *this,
        const unsigned __int16 *a2,
        struct EffectPackDescriptor *a3)
{
  unsigned int v5; // edi
  __int64 *CurrentEffectPack; // rax
  HANDLE *CurrentEffectPackOld; // rax
  std::_Ref_count_base *v9[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-8h]
  CEndpointCharacteristics *v12; // [rsp+50h] [rbp+10h] BYREF

  v5 = 0;
  v12 = 0LL;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v12);
  if ( (int)GetEndpointCharacteristics(a2, 0, &v12) >= 0 )
  {
    if ( CEndpointCharacteristics::AreEnhancementsEnabled(v12) )
    {
      *(_OWORD *)v9 = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1577475386>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1577475386>::GetImpl'::`2'::impl) )
      {
        CurrentEffectPack = CEndpointCharacteristics::GetCurrentEffectPack(
                              (_RTL_CRITICAL_SECTION *)v12,
                              (struct _tagpropertykey *)&v10);
        std::shared_ptr<std::function<void (void)>>::operator=(v9, CurrentEffectPack);
        if ( v11 )
        {
          std::_Ref_count_base::_Decref(v11);
        }
      }
      else
      {
        CurrentEffectPackOld = CEndpointCharacteristics::GetCurrentEffectPackOld((_RTL_CRITICAL_SECTION *)v12);
        std::shared_ptr<EffectPack>::operator=(v9, CurrentEffectPackOld);
      }
      memcpy_0(a3, *((const void **)v9[0] + 196), 0x520uLL);
      if ( v9[1] )
      {
        std::_Ref_count_base::_Decref(v9[1]);
      }
    }
    else
    {
      memset_0(a3, 0, 0x520uLL);
    }
  }
  else
  {
    v5 = -2147024809;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v12);
  return v5;
}
