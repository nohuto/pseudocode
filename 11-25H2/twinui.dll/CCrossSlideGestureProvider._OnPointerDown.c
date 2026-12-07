/*
 * XREFs of ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 */

__int64 __fastcall CCrossSlideGestureProvider::_OnPointerDown(
        CCrossSlideGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  _DWORD *v2; // rbp
  UINT32 *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD v10[4]; // [rsp+20h] [rbp-38h] BYREF
  UINT32 v11; // [rsp+40h] [rbp-18h]
  char v12; // [rsp+44h] [rbp-14h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 200);
  if ( !*((_DWORD *)this + 50) || *((_DWORD *)this + 12) == 4 )
  {
    v5 = (UINT32 *)((char *)a2 + 40);
    if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                (__int64)this + 200,
                (unsigned __int8 *)a2 + 40) < 0 )
    {
      if ( !*v2
        && (int)CCrossSlideGestureProvider::_InitializeInteractionContext(this) >= 0
        && (int)AddPointerInteractionContext(*((_QWORD *)this + 5), *v5) >= 0 )
      {
        v6 = *((_QWORD *)this + 13);
        if ( v6 )
        {
          AddPointerInteractionContext(v6, *v5);
        }
        CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *v5);
      }
      *((_BYTE *)this + 240) = 1;
      UID::UID((UID *)&v13, (__int64 (__fastcall *)(char *))DirectUI::TouchScrollViewer::SetContactNeeded);
      v7 = *((_QWORD *)this + 35);
      v10[1] = v13;
      LOBYTE(v8) = 1;
      v11 = *v5;
      v10[0] = v7;
      v12 = 0;
      DirectUI::Element::FireEvent(v7, (__int64)v10, v8, 0LL);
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
