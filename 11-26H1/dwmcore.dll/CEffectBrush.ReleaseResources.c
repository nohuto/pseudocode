/*
 * XREFs of ?ReleaseResources@CEffectBrush@@AEAAXXZ
 * Callers:
 *     ??1CEffectBrush@@MEAA@XZ
 *     ?SetTemplate@?$CEffectBrushGeneratedT@VCEffectBrush@@VCBrush@@@@QEAAJPEAVCCompiledEffectTemplate@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1243597114@@@details@wil@@QEAA_NXZ
 *     ?clear@?$vector_facade@PEAVCBrush@@V?$buffer_impl@PEAVCBrush@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CEffectBrush::ReleaseResources(CEffectBrush *this)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  unsigned int v4; // eax
  __int64 *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rdx

  v1 = *((_QWORD *)this + 10);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 40) = 0;
    DynArrayImpl<0>::ShrinkToSize(v1 + 16, 0x18u);
    *(_BYTE *)(v1 + 200) = 1;
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 10);
  }
  v3 = *((_QWORD *)this + 15);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 80) = 0LL;
  }
  v4 = *((_DWORD *)this + 48);
  v5 = (__int64 *)((char *)this + 168);
  if ( v4 )
  {
    v6 = 0LL;
    v7 = v4;
    do
    {
      v8 = *v5;
      CResource::UnRegisterNotifierInternal(this, *(struct CResource **)(v6 + *v5));
      *(_QWORD *)(v6 + v8) = 0LL;
      v6 += 8LL;
      --v7;
    }
    while ( v7 );
  }
  *((_DWORD *)this + 48) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 168, 8u);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1243597114>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1243597114>::GetImpl'::`2'::impl) )
  {
    detail::vector_facade<CBrush *,detail::buffer_impl<CBrush *,2,1,detail::liberal_expansion_policy>>::clear(
      (__int64 *)this + 27,
      v9);
  }
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 20);
}
