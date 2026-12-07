/*
 * XREFs of ?GenerateWhitePixel@CAtlasTexture@@AEAAXXZ
 * Callers:
 *     ?Initialize@CAtlasTexture@@AEAAJPEAVCD3DDevice@@I@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1CAtlasEntry@@QEAA@XZ
 *     ??_U@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GradientWhitepixelWrap@@@details@wil@@QEAA_NXZ
 *     ?terminate@details@gsl@@YAXXZ
 *     ?UpdateGradientStrip@CAtlasTexture@@QEAAXPEBVCAtlasEntry@@V?$span@$$CBE$0?0@gsl@@@Z
 *     memset_0
 */

void __fastcall CAtlasTexture::GenerateWhitePixel(CAtlasTexture *this)
{
  void *v2; // rbx
  gsl::details *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-30h] BYREF
  int *v5; // [rsp+28h] [rbp-28h]
  _QWORD v6[2]; // [rsp+30h] [rbp-20h] BYREF
  int v7; // [rsp+40h] [rbp-10h]
  void *v8; // [rsp+60h] [rbp+10h] BYREF

  v6[1] = 0LL;
  v7 = 0;
  v6[0] = this;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_GradientWhitepixelWrap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GradientWhitepixelWrap>::GetImpl'::`2'::impl) )
  {
    v2 = operator new[](0x2000uLL);
    v8 = v2;
    memset_0(v2, -1, 0x2000uLL);
    gsl::details::extent_type<-1>::extent_type<-1>(&v4, 0x2000LL);
    if ( v4 == -1 || !v2 && v4 )
    {
      gsl::details::terminate(v3);
      JUMPOUT(0x1801791EELL);
    }
    v5 = (int *)v2;
    CAtlasTexture::UpdateGradientStrip(this, (__int64)v6, (__int64)&v4);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v8);
  }
  else
  {
    v4 = 4LL;
    v5 = &dword_180412800;
    CAtlasTexture::UpdateGradientStrip(this, (__int64)v6, (__int64)&v4);
  }
  v6[0] = 0LL;
  CAtlasEntry::~CAtlasEntry((CAtlasEntry *)v6);
}
