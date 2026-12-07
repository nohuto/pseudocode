/*
 * XREFs of ?Validate@CAtlasedImage@@QEAAJXZ
 * Callers:
 *     ?UpdateAtlas@CAtlasedRectsVisual@@UEAAJXZ
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1AtlasedRects@@QEAA@XZ
 *     ?AddApproximateAtlasSize@CAtlasButton@@MEAAXPEAI@Z
 *     ?AddApproximateAtlasSize@CAtlasedImage@@MEAAXPEAI@Z
 *     ?AppendAtlas@CAtlasButton@@MEAAJAEAUAtlasedRects@@@Z
 *     ?AppendAtlas@CAtlasedImage@@MEAAJAEAUAtlasedRects@@@Z
 *     ?EnsureAtlasResource@CAtlasedImage@@AEAAJXZ
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?IsShadowPart@CAtlasedImage@@QEBAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@AtlasedRects@@QEAAXXZ
 *     ?SetOpacity@CAtlasedRectsMeshProxy@@QEAAJH@Z
 *     ?Update@CAtlasedRectsMeshProxy@@QEAAJ_NHPEBUD2D_RECT_F@@1I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAtlasedImage::Validate(CAtlasedImage *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  int v5; // r8d
  struct D2D_RECT_F *v6; // r9
  void (__fastcall *v7)(CAtlasedImage *, unsigned int *); // rax
  __int64 v8; // r9
  signed __int32 v9; // eax
  __int64 v10; // r9
  __int64 (__fastcall *v11)(CAtlasedImage *, struct AtlasedRects *); // rax
  signed __int32 appended; // eax
  BOOL IsShadowPart; // eax
  signed __int32 v14; // eax
  signed __int32 v16; // eax
  unsigned int v17; // [rsp+20h] [rbp-60h]
  struct D2D_RECT_F *v18[3]; // [rsp+30h] [rbp-50h] BYREF
  void *v19; // [rsp+48h] [rbp-38h]
  struct D2D_RECT_F *v20[6]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+18h] BYREF

  v2 = CAtlasedImage::EnsureAtlasResource((CResourceProxy **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x173u, 0LL);
    return v3;
  }
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v18, 0LL, 0);
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v20, v4, v5);
    v20[4] = v6;
    AtlasedRects::Reset((AtlasedRects *)v18);
    v21 = 0;
    v7 = *(void (__fastcall **)(CAtlasedImage *, unsigned int *))(*(_QWORD *)this + 32LL);
    if ( (char *)v7 == (char *)CAtlasButton::AddApproximateAtlasSize )
    {
      CAtlasButton::AddApproximateAtlasSize((const struct _MARGINS **)this, &v21);
    }
    else if ( v7 == CAtlasedImage::AddApproximateAtlasSize )
    {
      CAtlasedImage::AddApproximateAtlasSize(this, &v21);
    }
    else
    {
      v7(this, &v21);
    }
    v9 = DynArrayImpl<0>::Grow((__int64)v18, 0x10u, v21, v8, 0LL);
    v3 = v9;
    if ( v9 < 0 )
    {
      v17 = 384;
    }
    else
    {
      v9 = DynArrayImpl<0>::Grow((__int64)v20, 0x10u, v21, v10, 0LL);
      v3 = v9;
      if ( v9 >= 0 )
      {
        v11 = *(__int64 (__fastcall **)(CAtlasedImage *, struct AtlasedRects *))(*(_QWORD *)this + 16LL);
        if ( v11 == CAtlasButton::AppendAtlas )
        {
          appended = CAtlasButton::AppendAtlas(this, (struct AtlasedRects *)v18);
        }
        else if ( v11 == CAtlasedImage::AppendAtlas )
        {
          appended = CAtlasedImage::AppendAtlas(this, (struct AtlasedRects *)v18);
        }
        else
        {
          appended = v11(this, (struct AtlasedRects *)v18);
        }
        v3 = appended;
        if ( appended >= 0 )
        {
          IsShadowPart = CAtlasedImage::IsShadowPart(this);
          v14 = CAtlasedRectsMeshProxy::Update(
                  *((CAtlasedRectsMeshProxy **)this + 11),
                  !IsShadowPart,
                  *((unsigned int *)this + 17),
                  v18[0],
                  v20[0],
                  (unsigned int)v19);
          v3 = v14;
          if ( v14 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x191u, 0LL);
            AtlasedRects::~AtlasedRects((void **)v18);
            return v3;
          }
          DynArrayImpl<0>::~DynArrayImpl<0>((void **)v20);
          DynArrayImpl<0>::~DynArrayImpl<0>((void **)v18);
          goto LABEL_14;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, appended, 0x184u, 0LL);
LABEL_23:
        DynArrayImpl<0>::~DynArrayImpl<0>((void **)v20);
        DynArrayImpl<0>::~DynArrayImpl<0>((void **)v18);
        return v3;
      }
      v17 = 385;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, v17, 0LL);
    goto LABEL_23;
  }
  if ( (*((_BYTE *)this + 96) & 2) != 0 )
  {
    v16 = CAtlasedRectsMeshProxy::SetOpacity(*((CAtlasedRectsMeshProxy **)this + 11), *((_DWORD *)this + 17));
    v3 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x195u, 0LL);
      return v3;
    }
  }
LABEL_14:
  *((_DWORD *)this + 24) &= 0xFFFFFFFC;
  return v3;
}
