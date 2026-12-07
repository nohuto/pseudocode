/*
 * XREFs of ?HasSingleD2DBitmapOrPrimitiveGroup@CVisual@@QEBA_NXZ
 * Callers:
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?GetProjectedShadowReceivers@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@XZ
 *     ?HasSingleD2DBitmapOrPrimitiveGroupInternal@CSpriteVisual@@MEBA_NXZ
 *     ?HasSinglePrimitive@CRedirectedVisualContent@@UEBA_NXZ
 *     ?HasSinglePrimitive@CRenderData@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CVisual::HasSingleD2DBitmapOrPrimitiveGroup(CVisual *this)
{
  CSpriteVisual *v1; // r10
  bool (__fastcall *v2)(CRenderData *); // rax
  bool HasSingleD2DBitmapOrPrimitiveGroupInternal; // al
  bool result; // al
  _QWORD *ProjectedShadowReceivers; // rax

  v1 = this;
  result = 0;
  if ( (**((_DWORD **)this + 29) & 0x40000) == 0
    || (ProjectedShadowReceivers = (_QWORD *)CVisual::GetProjectedShadowReceivers((__int64)this),
        *ProjectedShadowReceivers == ProjectedShadowReceivers[1]) )
  {
    v2 = *(bool (__fastcall **)(CRenderData *))(*(_QWORD *)v1 + 368LL);
    if ( v2 == CSpriteVisual::HasSingleD2DBitmapOrPrimitiveGroupInternal )
    {
      HasSingleD2DBitmapOrPrimitiveGroupInternal = CSpriteVisual::HasSingleD2DBitmapOrPrimitiveGroupInternal(v1);
    }
    else if ( v2 == CRedirectedVisualContent::HasSinglePrimitive )
    {
      HasSingleD2DBitmapOrPrimitiveGroupInternal = CRedirectedVisualContent::HasSinglePrimitive(v1);
    }
    else
    {
      HasSingleD2DBitmapOrPrimitiveGroupInternal = v2 == CRenderData::HasSinglePrimitive
                                                 ? CRenderData::HasSinglePrimitive(v1)
                                                 : v2(v1);
    }
    if ( HasSingleD2DBitmapOrPrimitiveGroupInternal )
    {
      return 1;
    }
  }
  return result;
}
