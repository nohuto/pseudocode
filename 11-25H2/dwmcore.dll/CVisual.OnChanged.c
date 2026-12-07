/*
 * XREFs of ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?NotifyListenerOfChange@CBrush@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CContent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CResource@@UEAAXPEAV1@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CLayerVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?GetDirtyRegion@CCompositionSurfaceBitmap@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?GetTransform3DEffectNoRef@CVisual@@QEBAPEAVCTransform3D@@XZ
 *     ?GetTransformParentDataInternal@CVisual@@QEBAPEAUTransformParentData@@XZ
 *     ?HasContent@CVisual@@UEBA_NXZ
 *     ?HasNonEmptyContent@CSpriteVisual@@UEBA_NXZ
 *     ?HasNonEmptyContent@CVisual@@UEBA_NXZ
 *     ?HasSingleD2DBitmapOrPrimitiveGroup@CVisual@@QEBA_NXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?OnClipChanged@CVisual@@AEAAXXZ
 *     ?OnInnerTransformChanged@CVisual@@AEAAXXZ
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?Release@CGenericInk@@WJA@EAAKXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UpdateBackdropVisualImageForWindowBackgroundTreatment@CVisual@@AEAAXXZ
 *     ?UpdateContentFlags@CVisual@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::OnChanged(__int64 a1, unsigned int a2, CMaskBrush *a3)
{
  unsigned int v6; // esi
  bool (__fastcall *v7)(CVisual *); // rax
  bool (__fastcall *v9)(CVisual *); // rax
  char HasNonEmptyContent; // al
  void (*v11)(void); // rax
  struct TransformParentData *TransformParentDataInternal; // rax
  char v14; // bl
  bool v15; // dl
  int v16; // eax
  __int64 (__fastcall **v17)(CMaskBrush *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v18)(CMaskBrush *, const struct _GUID *, void **); // rax
  int Interface; // eax
  FLOAT v20; // xmm0_4
  FLOAT v21; // xmm1_4
  __int64 (__fastcall *v22)(CCompositionSurfaceBitmap *, const struct D2D_SIZE_F *, struct CRectanglesShape *); // rax
  char DirtyRegion; // al
  const char *v24; // r9
  float *v25; // rbx
  float *v26; // r15
  CMaskBrush *v27; // rcx
  int v28; // eax
  CCompositionSurfaceBitmap *v29; // rcx
  CMaskBrush *Transform3DEffectNoRef; // rbx
  CCompositionSurfaceBitmap *v31; // [rsp+20h] [rbp-60h] BYREF
  struct D2D_SIZE_F v32; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v33[2]; // [rsp+30h] [rbp-50h] BYREF
  float *v34; // [rsp+40h] [rbp-40h]
  float *v35; // [rsp+48h] [rbp-38h]
  __int64 *v36; // [rsp+50h] [rbp-30h]
  _BYTE v37[16]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v38; // [rsp+68h] [rbp-18h] BYREF

  if ( a2 == 1 )
  {
    goto LABEL_2;
  }
  if ( a2 == 3 )
  {
    v6 = 1;
  }
  else
  {
    v6 = 5;
    if ( a2 != 4 )
    {
      if ( a2 == 5 )
      {
        CVisual::ClearContentTreeDataCaches((CVisual *)a1);
        return 0LL;
      }
      if ( a2 != 6 )
      {
        if ( a2 != 11 )
        {
          if ( a2 == 15 )
          {
            CVisual::UpdateBackdropVisualImageForWindowBackgroundTreatment((CVisual *)a1);
            return 0LL;
          }
          if ( a2 == 16 )
          {
            CVisual::ClearContentTreeDataCaches((CVisual *)a1);
          }
          goto LABEL_32;
        }
        v6 = 2;
        goto LABEL_3;
      }
      CVisual::ClearContentTreeDataCaches((CVisual *)a1);
LABEL_2:
      v6 = 4;
LABEL_3:
      if ( (*(_BYTE *)(a1 + 96) & 0x10) == 0 )
      {
        v7 = *(bool (__fastcall **)(CVisual *))(*(_QWORD *)a1 + 256LL);
        if ( v7 == CVisual::HasContent ? CVisual::HasContent((CVisual *)a1) : v7((CVisual *)a1) )
        {
          v9 = *(bool (__fastcall **)(CVisual *))(*(_QWORD *)a1 + 264LL);
          if ( (char *)v9 == (char *)CSpriteVisual::HasNonEmptyContent )
          {
            HasNonEmptyContent = CSpriteVisual::HasNonEmptyContent((CSpriteVisual *)a1);
          }
          else
          {
            HasNonEmptyContent = v9 == CVisual::HasNonEmptyContent
                               ? CVisual::HasNonEmptyContent((CVisual *)a1)
                               : v9((CVisual *)a1);
          }
          v14 = HasNonEmptyContent;
          v15 = HasNonEmptyContent && !CVisual::HasSingleD2DBitmapOrPrimitiveGroup((CVisual *)a1);
          if ( (BYTE1(*(_DWORD *)(a1 + 96)) & 1) != v14 || (((*(int *)(a1 + 96) >> 8) & 0x200) != 0) != v15 )
          {
            v6 |= 0x10u;
          }
        }
      }
      goto LABEL_32;
    }
    CVisual::OnClipChanged((CVisual *)a1);
  }
LABEL_32:
  if ( *(_QWORD *)(a1 + 256) )
  {
    CVisual::UpdateContentFlags((CVisual *)a1);
    if ( *(CMaskBrush **)(a1 + 256) == a3 && a2 <= 0x10 )
    {
      v16 = 65602;
      if ( _bittest(&v16, a2) )
      {
        v17 = *(__int64 (__fastcall ***)(CMaskBrush *, const struct _GUID *, void **))a3;
        v31 = 0LL;
        v18 = *v17;
        if ( v18 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface )
        {
          Interface = CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
                        a3,
                        &GUID_c155b649_2c5b_416a_b836_bbda56b2ec27,
                        (void **)&v31);
        }
        else
        {
          Interface = v18(a3, &GUID_c155b649_2c5b_416a_b836_bbda56b2ec27, (void **)&v31);
        }
        if ( Interface >= 0 )
        {
          v33[1] = 0LL;
          v38 = 0LL;
          v20 = *(float *)(a1 + 144);
          v21 = *(float *)(a1 + 148);
          v33[0] = &CRectanglesShape::`vftable';
          v34 = (float *)v37;
          v35 = (float *)v37;
          v36 = &v38;
          v32.width = v20;
          v32.height = v21;
          v22 = *(__int64 (__fastcall **)(CCompositionSurfaceBitmap *, const struct D2D_SIZE_F *, struct CRectanglesShape *))(*(_QWORD *)v31 + 24LL);
          if ( v22 == CCompositionSurfaceBitmap::GetDirtyRegion )
          {
            DirtyRegion = CCompositionSurfaceBitmap::GetDirtyRegion(v31, &v32, (struct CRectanglesShape *)v33);
          }
          else
          {
            DirtyRegion = v22(v31, &v32, (struct CRectanglesShape *)v33);
          }
          if ( DirtyRegion )
          {
            v25 = v34;
            v26 = v35;
            while ( v25 != v26 )
            {
              CVisual::AddAdditionalDirtyRect((CWindowNode *)a1, v25, 1, v24);
              v25 += 4;
            }
            v6 &= ~4u;
          }
          CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v33);
        }
        if ( v31 )
        {
          v11 = *(void (**)(void))(*(_QWORD *)v31 + 16LL);
          if ( (char *)v11 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
          {
            CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v31);
          }
          else if ( (char *)v11 == (char *)CGenericInk::Release )
          {
            CGenericInk::Release((__int64)v31);
          }
          else
          {
            v11();
          }
        }
      }
    }
  }
  if ( v6 )
  {
    CVisual::PropagateFlags((CWindowNode *)a1, v6);
  }
  if ( a2 == 2 )
  {
    v27 = *(CMaskBrush **)(a1 + 240);
    if ( v27 )
    {
      v31 = 0LL;
      v28 = CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
              v27,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&v31);
      v29 = v31;
      if ( v28 >= 0 && a3 == v31 )
      {
        CVisual::OnOuterTransformChanged((CVisual *)a1);
        v29 = v31;
      }
      if ( v29 )
      {
        (*(void (__fastcall **)(CCompositionSurfaceBitmap *))(*(_QWORD *)v29 + 16LL))(v29);
      }
    }
    if ( CVisual::GetTransform3DEffectNoRef((CVisual *)a1) )
    {
      v31 = 0LL;
      Transform3DEffectNoRef = CVisual::GetTransform3DEffectNoRef((CVisual *)a1);
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v31);
      if ( (int)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
                  Transform3DEffectNoRef,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (void **)&v31) >= 0
        && a3 == v31 )
      {
        CVisual::OnInnerTransformChanged((CVisual *)a1);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v31);
    }
  }
  else if ( a3 )
  {
    TransformParentDataInternal = CVisual::GetTransformParentDataInternal((CVisual *)a1);
    if ( TransformParentDataInternal )
    {
      if ( a3 == *(CMaskBrush **)TransformParentDataInternal )
      {
        CVisual::OnOuterTransformChanged((CVisual *)a1);
      }
    }
  }
  return 0LL;
}
