/*
 * XREFs of ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 * Callers:
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callees:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUCPoint@Geometry@@PEAU23@@Z
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 *     ?Find@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBIPEA_K_K@Z
 *     memmove_0
 */

__int64 __fastcall CCrossSlideGestureProvider::_HandlePointerInput(
        CCrossSlideGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  unsigned __int8 *v2; // rsi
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

  v2 = (unsigned __int8 *)a2 + 40;
  v4 = (char *)this + 200;
  v6 = 0;
  if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (__int64)this + 200,
              (unsigned __int8 *)a2 + 40) >= 0 )
  {
    v7 = *(struct DirectUI::Element **)a2;
    v15.x = 0;
    v15.y = 0;
    v6 = 1;
    DUI_GetMouseEventAbsolutePos(v7, (const struct tagPOINT *)a2 + 4, &v15);
    CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (__int64)v4,
      v8,
      v2,
      &v15);
  }
  v9 = *((_BYTE *)this + 356);
  if ( *((_BYTE *)this + 328) )
  {
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      CCrossSlideGestureProvider::_OnPointerDown(this, a2);
    }
    else if ( *((_DWORD *)a2 + 5) == 3
           && (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                     (__int64)v4,
                     v2) >= 0 )
    {
      CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *(_DWORD *)v2);
    }
  }
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    CCrossSlideGestureProvider::_OnPointerUp(this, a2);
  }
  else if ( *((_DWORD *)a2 + 5) == 5 )
  {
    if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::Find(
                (_QWORD *)this + 31,
                v2,
                (unsigned __int64 *)&v15) < 0 )
    {
      if ( v6 )
      {
        CCrossSlideGestureProvider::_TrackPointer(this, *(unsigned int *)v2, 1);
      }
      RemovePointerInteractionContext(*((_QWORD *)this + 5), *(unsigned int *)v2);
      v13 = *((_QWORD *)this + 13);
      if ( v13 )
      {
        RemovePointerInteractionContext(v13, *(unsigned int *)v2);
      }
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
          {
            memmove_0(
              (void *)(*((_QWORD *)this + 31) + 4LL * *(_QWORD *)&v15),
              (const void *)(*((_QWORD *)this + 31) + 4LL * *(_QWORD *)&v15 + 4),
              4 * (v12 - *(_QWORD *)&v15) - 4);
          }
          --*((_QWORD *)this + 32);
        }
      }
    }
  }
  if ( (v9 || *((_BYTE *)this + 356)) && *((_DWORD *)a2 + 5) != 5 )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  return 0LL;
}
