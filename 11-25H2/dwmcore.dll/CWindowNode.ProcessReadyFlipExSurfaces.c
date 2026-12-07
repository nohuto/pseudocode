/*
 * XREFs of ?ProcessReadyFlipExSurfaces@CWindowNode@@AEAA_NXZ
 * Callers:
 *     ?OnChanged@CWindowNode@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callees:
 *     ?DiscardOldestFlipExSurfaces@CWindowNode@@AEAAX_K@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetRenderingRealization@CCompositionSurfaceBitmap@@AEBAPEAVIBitmapRealization@@XZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

char __fastcall CWindowNode::ProcessReadyFlipExSurfaces(CWindowNode *this)
{
  char v1; // al
  char v2; // si
  _QWORD *v4; // r14
  __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  __int64 v7; // rbp
  unsigned __int64 v8; // rax
  unsigned __int64 Count; // rax
  CCompositionSurfaceBitmap *v11; // rcx
  char v12; // al

  v1 = *((_BYTE *)this + 896);
  v2 = 0;
  if ( (v1 & 4) == 0 )
  {
    v4 = (_QWORD *)((char *)this + 840);
    *((_BYTE *)this + 896) = v1 | 4;
    v5 = *((_QWORD *)this + 105);
    if ( (v5 & 2) != 0 )
    {
      v6 = *(_QWORD *)(v5 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      v6 = *((_QWORD *)this + 105) & 1LL;
    }
    v7 = 8 * v6 + 16;
    while ( 1 )
    {
      v8 = v6;
      v7 -= 8LL;
      --v6;
      if ( !v8 )
      {
        break;
      }
      Count = CPtrArray<CVisual>::GetCount(v4);
      if ( v6 >= Count )
      {
        v11 = 0LL;
      }
      else if ( Count == 1 )
      {
        v11 = (CCompositionSurfaceBitmap *)(*v4 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        v11 = *(CCompositionSurfaceBitmap **)((*v4 & 0xFFFFFFFFFFFFFFFCuLL) + v7);
      }
      if ( CCompositionSurfaceBitmap::GetRenderingRealization(v11) )
      {
        v12 = *((_BYTE *)this + 896);
        if ( (v12 & 0x10) == 0 || v6 )
        {
          *((_BYTE *)this + 896) = v12 | 0x10;
          CWindowNode::DiscardOldestFlipExSurfaces(this, v6);
          CVisual::PropagateFlags(this, 4u);
          v2 = 1;
        }
        break;
      }
    }
    *((_BYTE *)this + 896) &= ~4u;
  }
  return v2;
}
