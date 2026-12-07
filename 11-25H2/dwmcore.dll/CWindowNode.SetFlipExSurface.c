/*
 * XREFs of ?SetFlipExSurface@CWindowNode@@QEAAJPEAX@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?CreateCompositionSurfaceBitmap@CCompositionSurfaceManager@@QEAAJPEAVCComposition@@PEAXPEAPEAVCCompositionSurfaceBitmap@@@Z
 *     ?DiscardFlipExSurfaces@CWindowNode@@AEAAXXZ
 *     ?DiscardOldestFlipExSurfaces@CWindowNode@@AEAAX_K@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetRenderingRealization@CCompositionSurfaceBitmap@@AEBAPEAVIBitmapRealization@@XZ
 *     ?GetSurfaceManager@@YAPEAVCSurfaceManager@@XZ
 *     ?HasNonEmptyContent@CWindowNode@@UEBA_NXZ
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?RemoveAt@CPtrArrayBase@@IEAAX_K0@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::SetFlipExSurface(struct CComposition **this, CCompositionSurfaceManager *a2)
{
  unsigned __int32 v4; // esi
  bool v5; // bp
  char HasNonEmptyContent; // r15
  struct CSurfaceManager *SurfaceManager; // rax
  struct CComposition *v8; // rdx
  signed __int32 v9; // eax
  struct CResource *v10; // rbx
  __int64 *v11; // rcx
  signed __int32 v12; // eax
  unsigned __int64 Count; // rax
  CPtrArrayBase *v14; // rcx
  signed __int32 v15; // eax
  char v16; // al
  unsigned int v17; // edx
  __int64 v18; // rax
  CCompositionSurfaceBitmap *v19; // rcx
  unsigned __int64 *v21; // rax
  CCompositionSurfaceBitmap *v22; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  v5 = 0;
  HasNonEmptyContent = CWindowNode::HasNonEmptyContent((CWindowNode *)this);
  if ( !a2 )
  {
    if ( CPtrArray<CVisual>::GetCount(this + 105) )
    {
      CWindowNode::DiscardFlipExSurfaces((CWindowNode *)this);
      v5 = ((_BYTE)this[112] & 0x10) != 0;
      *((_BYTE *)this + 896) &= ~0x10u;
    }
    goto LABEL_9;
  }
  SurfaceManager = GetSurfaceManager();
  v8 = this[3];
  v22 = 0LL;
  v9 = CCompositionSurfaceManager::CreateCompositionSurfaceBitmap(
         (struct CSurfaceManager *)((char *)SurfaceManager + 16),
         v8,
         a2,
         &v22);
  v4 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x153u, 0LL);
    v19 = v22;
    if ( !v22 )
    {
      return v4;
    }
    v18 = *(_QWORD *)v22;
    goto LABEL_16;
  }
  v10 = v22;
  if ( CCompositionSurfaceBitmap::GetRenderingRealization(v22) )
  {
    CWindowNode::DiscardFlipExSurfaces((CWindowNode *)this);
    *((_BYTE *)this + 896) |= 0x10u;
    v5 = 1;
  }
  else if ( CPtrArray<CVisual>::GetCount(this + 105) == 16 )
  {
    if ( ((_BYTE)this[112] & 0x10) != 0 )
    {
      v21 = __A__CPtrArray___CBX__QEBAPEBX_K_Z(v11, 1uLL);
      CResource::UnRegisterNotifierInternal((CResource *)this, (struct CResource *)v21);
      CPtrArrayBase::RemoveAt((CPtrArrayBase *)(this + 105), 1uLL, 1uLL);
    }
    else
    {
      CWindowNode::DiscardOldestFlipExSurfaces((CWindowNode *)this, 1uLL);
    }
  }
  v12 = CResource::RegisterNotifier((CResource *)this, v10);
  v4 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x178u, 0LL);
LABEL_14:
    if ( !v10 )
    {
      return v4;
    }
    v18 = *(_QWORD *)v10;
    v19 = v10;
LABEL_16:
    (*(void (__fastcall **)(CCompositionSurfaceBitmap *))(v18 + 16))(v19);
    return v4;
  }
  Count = CPtrArray<CVisual>::GetCount(this + 105);
  v15 = CPtrArrayBase::InsertAt(v14, (unsigned __int64)v10, Count);
  v4 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x179u, 0LL);
    goto LABEL_14;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_9:
  v16 = CWindowNode::HasNonEmptyContent((CWindowNode *)this);
  v17 = (4 * v5) | 1;
  if ( HasNonEmptyContent == v16 )
  {
    v17 = 4 * v5;
  }
  if ( v17 )
  {
    CVisual::PropagateFlags((CWindowNode *)this, v17);
  }
  return v4;
}
