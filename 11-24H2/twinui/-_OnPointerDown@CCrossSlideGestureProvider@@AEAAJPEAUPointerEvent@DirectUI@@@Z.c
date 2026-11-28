/*
 * XREFs of ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180259CA0
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802597A8 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x180258CF4 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180258EB4 (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x18025995C (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x18025A09C (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025A594 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025A86C (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x18025A8F8 (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x18037342C (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_OnPointerDown(
        CCrossSlideGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  _DWORD *v2; // rbp
  unsigned int *v5; // rdi
  __int64 v6; // rcx
  DirectUI::Element *v7; // rcx
  _QWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-18h]
  char v11; // [rsp+44h] [rbp-14h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 200);
  if ( !*((_DWORD *)this + 50) || *((_DWORD *)this + 12) == 4 )
  {
    v5 = (unsigned int *)((char *)a2 + 40);
    if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                (__int64)this + 200,
                (__int64)a2 + 40) < 0 )
    {
      if ( !*v2
        && (int)CCrossSlideGestureProvider::_InitializeInteractionContext(this) >= 0
        && (int)AddPointerInteractionContext(*((_QWORD *)this + 5), *v5) >= 0 )
      {
        v6 = *((_QWORD *)this + 13);
        if ( v6 )
          AddPointerInteractionContext(v6, *v5);
        CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *v5);
      }
      *((_BYTE *)this + 240) = 1;
      UID::UID((UID *)&v12, (__int64 (__fastcall *)(char *))DirectUI::TouchScrollViewer::SetContactNeeded);
      v7 = (DirectUI::Element *)*((_QWORD *)this + 35);
      v9[1] = v12;
      v10 = *v5;
      v9[0] = v7;
      v11 = 0;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v9, 1, 0);
      if ( !*v2 )
      {
        DUI_GetMouseEventAbsolutePos(
          *(struct DirectUI::Element **)a2,
          (const struct tagPOINT *)a2 + 4,
          (struct tagPOINT *)this + 29);
        CCrossSlideGestureProvider::_TrackPointer(this, *v5, 0);
      }
    }
  }
  else
  {
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  }
  return 0LL;
}
