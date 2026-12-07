/*
 * XREFs of ?NotifyOnChanged@CGradientBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?SetOriginOffsetProperty@CRadialGradientBrush@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetTexcoordProperty@CRadialGradientBrush@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?AdjustNotification@CBrushRenderingGraph@@QEBAXPEAW4Flags@NotificationEventArgs@@PEBVCBrush@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UpdateStop@CGradientBrush@@AEAAXPEBUIUnknown@@@Z
 */

void __fastcall CGradientBrush::NotifyOnChanged(__int64 a1, unsigned int a2, const struct IUnknown *a3)
{
  unsigned int v4; // edi
  bool v6; // zf
  __int64 v7; // rsi
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  if ( a2 == 10 )
  {
    if ( a3 )
    {
      CGradientBrush::UpdateStop((CGradientBrush *)a1, a3);
    }
    v4 = 6;
  }
  v6 = *(_QWORD *)(a1 + 88) == 0LL;
  v8 = v4;
  if ( v6 )
  {
    if ( !a3 || a3 != (const struct IUnknown *)a1 )
    {
      *(_QWORD *)(a1 + 88) = a3;
    }
    v7 = *(_QWORD *)(a1 + 80);
    if ( v7 )
    {
      if ( v4 == 14 )
      {
        *(_DWORD *)(v7 + 40) = 0;
        DynArrayImpl<0>::ShrinkToSize(v7 + 16, 0x18u);
        *(_BYTE *)(v7 + 200) = 1;
        Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((CInteractionContextWrapper **)(a1 + 80));
      }
      else if ( v4 == 1 )
      {
        CBrushRenderingGraph::AdjustNotification(
          *(CBrushRenderingGraph **)(a1 + 80),
          (enum NotificationEventArgs::Flags *)&v8,
          (const struct CBrush *)a1);
        v4 = v8;
      }
    }
    CResource::NotifyOnChanged((CResource *)a1, v4, (CMaskBrush *)a1);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
}
