/*
 * XREFs of ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802597A8
 * Callers:
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180259040 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?Find@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBIPEA_K_K@Z @ 0x18000FC20 (-Find@-$CTSimpleFixedArray@IV-$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBIPEA_K_K@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x18005A5C0 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180258EB4 (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUCPoint@Geometry@@PEAU23@@Z @ 0x180259350 (-_AddUpdateItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180259CA0 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180259DD4 (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x18025A09C (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025A594 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x18025A8F8 (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x18037342C (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_HandlePointerInput(
        CCrossSlideGestureProvider *this,
        struct tagPOINT *a2)
{
  struct tagPOINT *v2; // rsi
  char *v4; // rbp
  char v6; // r15
  struct DirectUI::Element *v7; // rcx
  __int64 v8; // rdx
  char v9; // r12
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  struct tagPOINT v15; // [rsp+60h] [rbp+8h] BYREF

  v2 = a2 + 5;
  v4 = (char *)this + 200;
  v6 = 0;
  if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (__int64)this + 200,
              (__int64)&a2[5]) >= 0 )
  {
    v7 = (struct DirectUI::Element *)*a2;
    v15.x = 0;
    v15.y = 0;
    v6 = 1;
    DUI_GetMouseEventAbsolutePos(v7, a2 + 4, &v15);
    CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (__int64)v4,
      v8,
      v2,
      &v15);
  }
  v9 = *((_BYTE *)this + 356);
  if ( *((_BYTE *)this + 328) )
  {
    if ( a2[2].y == 1 )
    {
      CCrossSlideGestureProvider::_OnPointerDown(this, (struct DirectUI::PointerEvent *)a2);
    }
    else if ( a2[2].y == 3
           && (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                     (__int64)v4,
                     (__int64)v2) >= 0 )
    {
      CCrossSlideGestureProvider::_ProcessRegionInteraction(this, v2->x);
    }
  }
  if ( a2[2].y == 2 )
  {
    CCrossSlideGestureProvider::_OnPointerUp(this, (struct DirectUI::PointerEvent *)a2);
  }
  else if ( a2[2].y == 5 )
  {
    if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::Find(
                (_QWORD *)this + 31,
                v2,
                (unsigned __int64 *)&v15) < 0 )
    {
      if ( v6 )
        CCrossSlideGestureProvider::_TrackPointer(this, v2->x, 1);
      RemovePointerInteractionContext(*((_QWORD *)this + 5), (unsigned int)v2->x);
      v13 = *((_QWORD *)this + 13);
      if ( v13 )
        RemovePointerInteractionContext(v13, (unsigned int)v2->x);
      CCrossSlideGestureProvider::_ResetGestureDetection(this);
    }
    else
    {
      v15 = 0LL;
      if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                  v11,
                  v10,
                  v2,
                  (unsigned __int64 *)&v15) >= 0 )
      {
        v12 = *((_QWORD *)this + 32);
        if ( *(_QWORD *)&v15 < v12 )
        {
          if ( v15 != v12 - 1 )
            memmove_0(
              (void *)(*((_QWORD *)this + 31) + 4LL * *(_QWORD *)&v15),
              (const void *)(*((_QWORD *)this + 31) + 4LL * *(_QWORD *)&v15 + 4),
              4 * (v12 - *(_QWORD *)&v15) - 4);
          --*((_QWORD *)this + 32);
        }
      }
    }
  }
  if ( (v9 || *((_BYTE *)this + 356)) && a2[2].y != 5 )
    LOBYTE(a2[1].x) = 1;
  return 0LL;
}
