/*
 * XREFs of ?GetEndpointCharacteristicsDescriptor@CEndpointCharacteristicsCache@@UEAAJPEBGHHPEAUEndpointCharacteristicsDescriptor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VEffectPack@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1577475386@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetCurrentEffectPack@CEndpointCharacteristics@@QEAA?AV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?GetCurrentEffectPackOld@CEndpointCharacteristics@@QEAAAEAV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEndpointCharacteristicsCache::GetEndpointCharacteristicsDescriptor(
        CEndpointCharacteristicsCache *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        struct EndpointCharacteristicsDescriptor *a5)
{
  __int64 v5; // rax
  __int64 *v7; // r15
  __int64 (__fastcall *v11)(CEndpointCharacteristicsCache *, const unsigned __int16 *, _QWORD, _QWORD, _RTL_CRITICAL_SECTION **); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 *CurrentEffectPack; // rax
  HANDLE *CurrentEffectPackOld; // rax
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v18; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(_QWORD *)this;
  v7 = (__int64 *)a5;
  v20 = 0LL;
  v11 = *(__int64 (__fastcall **)(CEndpointCharacteristicsCache *, const unsigned __int16 *, _QWORD, _QWORD, _RTL_CRITICAL_SECTION **))(v5 + 24);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v20);
  v12 = v11(this, a2, a3, a4, &v20);
  v13 = v12;
  if ( v12 >= 0 )
  {
    wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::operator=(v7, (__int64 *)&v20);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1577475386>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1577475386>::GetImpl'::`2'::impl) )
    {
      CurrentEffectPack = CEndpointCharacteristics::GetCurrentEffectPack(v20, &v17);
      std::shared_ptr<std::function<void (void)>>::operator=(v7 + 1, CurrentEffectPack);
      if ( v18 )
      {
        std::_Ref_count_base::_Decref(v18);
      }
    }
    else
    {
      CurrentEffectPackOld = CEndpointCharacteristics::GetCurrentEffectPackOld(v20);
      std::shared_ptr<EffectPack>::operator=(v7 + 1, CurrentEffectPackOld);
    }
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5276LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v12);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
  return v13;
}
