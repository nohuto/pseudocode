/*
 * XREFs of ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?_ShouldUseSecondaryWindowVisual@CThumbnailVisual@@AEAA_NXZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?ClearInterpolationMode@CVisual@@QEAAXXZ
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SnapshotIfStatic@CSecondaryWindowRepresentation@@QEAAXPEAVCCachedVisualImageProxy@@PEAVCImageLegacyMilBrushProxy@@PEBUD2D_POINTANDSIZE_L@@@Z
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateLayout@CRenderDataVisual@@UEAAJ_N@Z
 *     ?UpdateSourceRect@CThumbnailVisual@@QEAAJXZ
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CThumbnailVisual::ValidateVisual(CThumbnailVisual *this)
{
  int v1; // eax
  __int64 v3; // rdx
  int updated; // edi
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  CSecondaryWindowRepresentation *v10; // rcx
  __int64 v12; // rdx
  CSecondaryWindowRepresentation *v13; // rcx
  __int64 v14; // rcx
  CBaseObject *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 8);
  if ( (v1 & 0x2000) != 0 )
  {
    updated = CThumbnailVisual::EnsureVisualBrush(this);
    if ( updated < 0 )
    {
      v12 = 61LL;
      goto LABEL_28;
    }
    CThumbnailVisual::SetDirtyFlags(this, 0x8000);
    *((_DWORD *)this + 8) &= ~0x2000u;
    v1 = *((_DWORD *)this + 8);
  }
  if ( (v1 & 0x100) != 0 )
  {
    v13 = (CSecondaryWindowRepresentation *)*((_QWORD *)this + 42);
    if ( v13 )
    {
      updated = CSecondaryWindowRepresentation::Validate(v13);
      if ( updated < 0 )
      {
        v12 = 72LL;
        goto LABEL_28;
      }
    }
    *((_DWORD *)this + 8) &= ~0x100u;
    v1 = *((_DWORD *)this + 8);
  }
  if ( (v1 & 0x4000) != 0 )
  {
    updated = CThumbnailVisual::UpdateSourceRect(this);
    if ( updated < 0 )
    {
      v12 = 80LL;
      goto LABEL_28;
    }
    *((_DWORD *)this + 8) &= ~0x4000u;
  }
  updated = CRenderDataVisual::UpdateLayout(this, 0);
  if ( updated < 0 )
  {
    v12 = 85LL;
    goto LABEL_28;
  }
  v6 = *((_DWORD *)this + 8);
  if ( (v6 & 0x1000) != 0 )
  {
    updated = CThumbnailVisual::UpdateDestinationRect(this);
    if ( updated < 0 )
    {
      v12 = 92LL;
      goto LABEL_28;
    }
    CThumbnailVisual::SetDirtyFlags(this, 0x8000);
    *((_DWORD *)this + 8) &= ~0x1000u;
    v6 = *((_DWORD *)this + 8);
  }
  if ( (v6 & 0x8000) != 0 )
  {
    if ( CThumbnailVisual::_IsImmersiveIconic(this) )
    {
      if ( (*((_DWORD *)this + 8) & 0x10000) != 0 )
      {
        CContainerVisual::RemoveAllChildren(this);
        updated = CRenderDataVisual::ClearInstructions(this);
        if ( updated < 0 )
        {
          v12 = 105LL;
          goto LABEL_28;
        }
        v15 = (CBaseObject *)*((_QWORD *)this + 42);
        if ( v15 )
        {
          CBaseObject::Release(v15);
          *((_QWORD *)this + 42) = 0LL;
        }
        *((_BYTE *)this + 434) = 0;
        updated = CThumbnailVisual::EnsureVisualBrush(this);
        if ( updated < 0 )
        {
          v12 = 108LL;
          goto LABEL_28;
        }
        updated = CThumbnailVisual::UpdateSourceRect(this);
        if ( updated < 0 )
        {
          v12 = 109LL;
          goto LABEL_28;
        }
        updated = CThumbnailVisual::UpdateDestinationRect(this);
        if ( updated < 0 )
        {
          v12 = 110LL;
          goto LABEL_28;
        }
        *((_DWORD *)this + 8) &= 0xFFFE8EFF;
      }
    }
    else if ( CThumbnailVisual::_ShouldUseSecondaryWindowVisual(this) )
    {
      updated = CRenderDataVisual::ClearInstructions(this);
      if ( updated < 0 )
      {
        v12 = 120LL;
        goto LABEL_28;
      }
      updated = CThumbnailVisual::EnsureSecondaryWindowVisual(this);
      if ( updated < 0 )
      {
        v12 = 121LL;
        goto LABEL_28;
      }
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(v14, &UdwmThumbnailVisualValidated_Info, 1LL);
      }
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(v7, &UdwmThumbnailVisualValidated_Info, 0LL);
      }
      CContainerVisual::RemoveAllChildren(this);
      updated = CRenderDataVisual::ClearInstructions(this);
      if ( updated < 0 )
      {
        v12 = 128LL;
        goto LABEL_28;
      }
      updated = CThumbnailVisual::EnsureVisualBrush(this);
      if ( updated < 0 )
      {
        v12 = 129LL;
        goto LABEL_28;
      }
      v8 = *((_QWORD *)this + 42);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 48);
        if ( v9 )
        {
          updated = CVisualProxy::SetClip(*(CVisualProxy **)(v9 + 16), 0LL);
          if ( updated < 0 )
          {
            v12 = 133LL;
            goto LABEL_28;
          }
        }
      }
      if ( !*(_BYTE *)(*((_QWORD *)this + 41) + 34LL) )
      {
        CVisual::ClearInterpolationMode(this);
      }
    }
    *((_DWORD *)this + 8) &= ~0x8000u;
    v6 = *((_DWORD *)this + 8);
  }
  if ( (v6 & 0x20000) != 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 41) + 36LL) & 0x30000000) == 0x10000000 )
    {
      CVisual::SetInterpolationMode(this, 6);
    }
    else
    {
      CVisual::ClearInterpolationMode(this);
    }
    *((_DWORD *)this + 8) &= ~0x20000u;
  }
  updated = CRenderDataVisual::ValidateVisual(this, v3, v5);
  if ( updated < 0 )
  {
    v12 = 164LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"clientcore\\windows\\dwm\\udwm\\thumbnailvisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  if ( (*((_DWORD *)this + 8) & 0x40000) != 0 )
  {
    v10 = (CSecondaryWindowRepresentation *)*((_QWORD *)this + 42);
    if ( v10 )
    {
      CSecondaryWindowRepresentation::SnapshotIfStatic(
        v10,
        *((struct CCachedVisualImageProxy **)this + 49),
        *((struct CImageLegacyMilBrushProxy **)this + 43),
        (CThumbnailVisual *)((char *)this + 448));
    }
    *((_DWORD *)this + 8) &= ~0x40000u;
  }
  return 0LL;
}
