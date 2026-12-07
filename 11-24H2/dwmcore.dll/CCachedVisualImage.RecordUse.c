/*
 * XREFs of ?RecordUse@CCachedVisualImage@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?CreateCompatibleCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?FindCompatibleCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::RecordUse(CCachedVisualImage *this, struct CDrawingContext *a2)
{
  const struct RenderTargetInfo *v4; // rdi
  char IsEnabled; // al
  CCachedVisualImage *v6; // rcx
  struct IRenderTargetBitmap *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  struct IRenderTargetBitmap *v16; // rbx
  int v17; // eax
  unsigned int v18; // edi
  _BYTE v19[16]; // [rsp+20h] [rbp-38h] BYREF
  float v20; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IRenderTargetBitmap *CompatibleCachedTarget; // [rsp+68h] [rbp+10h] BYREF

  v4 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 16LL))((char *)a2 + 24);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v6 = (CCachedVisualImage *)((char *)this - 80);
  if ( IsEnabled )
  {
    CompatibleCachedTarget = CCachedVisualImage::FindCompatibleCachedTarget(v6, v4);
    v7 = CompatibleCachedTarget;
    if ( !CompatibleCachedTarget && !*((_BYTE *)this + 1937) )
    {
      v8 = CCachedVisualImage::CreateCompatibleCachedTarget(
             (CCachedVisualImage *)((char *)this - 80),
             v4,
             &CompatibleCachedTarget);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          391LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
      v7 = CompatibleCachedTarget;
    }
    if ( !v7 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        394LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
        (const char *)0x8898008BLL);
      return 2291662987LL;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, struct CDrawingContext *))(*(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL) + 88LL))(
            *((_QWORD *)v7 + 1) + 8LL,
            a2);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        397LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 1) + 144LL))(*((_QWORD *)v7 + 1));
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v13 + 16) + 120LL))(v13 + 16, v19);
    if ( v20 == 0.0 )
    {
      if ( *((_BYTE *)v7 + 57) )
      {
        *((_BYTE *)a2 + 7982) = 1;
      }
    }
    return 0LL;
  }
  CompatibleCachedTarget = 0LL;
  v14 = CCachedVisualImage::EnsureRenderTargetBitmap((struct D2D_SIZE_U *)v6, v4, &CompatibleCachedTarget);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v16 = CompatibleCachedTarget;
    v17 = (*(__int64 (__fastcall **)(char *, struct CDrawingContext *))(*((_QWORD *)CompatibleCachedTarget + 1) + 88LL))(
            (char *)CompatibleCachedTarget + 8,
            a2);
    v18 = v17;
    if ( v17 >= 0 )
    {
      if ( v16 )
      {
        (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      413LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
      (const char *)(unsigned int)v17);
    if ( v16 )
    {
      (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return v18;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      411LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
      (const char *)(unsigned int)v14);
    if ( CompatibleCachedTarget )
    {
      (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)CompatibleCachedTarget + 16LL))(CompatibleCachedTarget);
    }
    return v15;
  }
}
