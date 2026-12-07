/*
 * XREFs of ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CAtlasedRectsVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CButton@@QEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?AddAtlasImage@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@@Z
 *     ?Create@CAtlasedImage@@SAJPEAPEAV1@@Z
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalSetOpacity@CAtlasedImage@@IEAAXH@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBitmapSource@CAtlasedImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetClip@CAtlasedImage@@QEAAXAEBUtagRECT@@@Z
 *     ?SetClipMargins@CAtlasedRectsVisual@@QEAAJPEBU_MARGINS@@@Z
 *     ?SetHiddenMargins@CAtlasedImage@@QEAAXU?$TMILFlagsEnum@W4FlagsEnum@AtlasHiddenMargins@@@@@Z
 *     ?SetInsetFromParent@CAtlasedImage@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetMarginClip@CAtlasedImage@@QEAAXPEAUtagRECT@@@Z
 *     ?SetOffset@CAtlasedImage@@QEAAXAEBUtagPOINT@@@Z
 *     ?SetSize@CAtlasedImage@@QEAAXAEBUtagSIZE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAtlasedRectsVisual::InitializeVisualTreeClone(__int64 a1, CContainerVisual *a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // edi
  struct _MARGINS *v8; // rdx
  __int64 i; // rdi
  int v10; // esi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  CBaseObject *v14; // rcx
  CBaseObject *v15; // rcx
  CBaseObject *v17; // rcx
  __int64 v18; // rdx
  CBaseObject *v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  CAtlasedImage *v21; // [rsp+68h] [rbp+48h] BYREF

  v21 = 0LL;
  v6 = CContainerVisual::InitializeVisualTreeClone(a1, a2, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      262LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\atlasedrectsvisual.cpp",
      (const char *)(unsigned int)v6);
    v17 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      CBaseObject::Release(v17);
    }
    return v7;
  }
  else
  {
    v8 = *(struct _MARGINS **)(a1 + 232);
    if ( v8 )
    {
      CAtlasedRectsVisual::SetClipMargins(a2, v8);
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 224); i = (unsigned int)(i + 1) )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 216LL))(
             a1,
             *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * i),
             a3) )
      {
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
        v10 = CAtlasedImage::Create(&v21);
        if ( v10 < 0 )
        {
          v18 = 276LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"clientcore\\windows\\dwm\\udwm\\atlasedrectsvisual.cpp",
            (const char *)(unsigned int)v10);
          v19 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            CBaseObject::Release(v19);
          }
          return (unsigned int)v10;
        }
        CAtlasedImage::SetOffset(
          (struct tagPOINT *)v21,
          (const struct tagPOINT *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * i) + 16LL));
        CAtlasedImage::SetSize(
          (struct tagSIZE *)v21,
          (const struct tagSIZE *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * i) + 24LL));
        CAtlasedImage::SetInsetFromParent(
          (struct _MARGINS *)v21,
          (const struct _MARGINS *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * i) + 32LL));
        CAtlasedImage::SetClip((RECT *)v21, (const struct tagRECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * i) + 48LL));
        CAtlasedImage::SetHiddenMargins(v21, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * i) + 64LL));
        CAtlasedImage::InternalSetOpacity(v21, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * i) + 68LL));
        CAtlasedImage::SetBitmapSource(
          v21,
          *(struct CBitmapSource **)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * i) + 72LL));
        v13 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * i);
        if ( *(_BYTE *)(v13 + 116) )
        {
          CAtlasedImage::SetMarginClip(v21, (struct tagRECT *)(v13 + 100));
        }
        *((_DWORD *)v21 + 30) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * i) + 120LL);
        v10 = CAtlasedRectsVisual::AddAtlasImage(a2, v21, v11, v12);
        if ( v10 < 0 )
        {
          v18 = 293LL;
          goto LABEL_21;
        }
        v14 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          CBaseObject::Release(v14);
        }
      }
    }
    v15 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      CBaseObject::Release(v15);
    }
    return 0LL;
  }
}
