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
  __int64 v7; // r9
  struct DirectUI::Element *v8; // rcx
  __int64 v9; // rdx
  char v10; // r12
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  unsigned __int64 v13; // r8
  __int64 v14; // rcx
  struct tagPOINT v16; // [rsp+60h] [rbp+8h] BYREF

  v2 = (unsigned __int8 *)a2 + 40;
  v4 = (char *)this + 200;
  v6 = 0;
  if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (__int64)this + 200,
              (unsigned __int8 *)a2 + 40) >= 0 )
  {
    v8 = *(struct DirectUI::Element **)a2;
    v16.x = 0;
    v16.y = 0;
    v6 = 1;
    DUI_GetMouseEventAbsolutePos(v8, (const struct tagPOINT *)a2 + 4, &v16);
    CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (__int64)v4,
      v9,
      v2,
      &v16);
  }
  v10 = *((_BYTE *)this + 356);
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
                (unsigned __int64 *)&v16,
                v7) < 0 )
    {
      if ( v6 )
      {
        CCrossSlideGestureProvider::_TrackPointer(this, *(unsigned int *)v2, 1);
      }
      RemovePointerInteractionContext(*((_QWORD *)this + 5), *(unsigned int *)v2);
      v14 = *((_QWORD *)this + 13);
      if ( v14 )
      {
        RemovePointerInteractionContext(v14, *(unsigned int *)v2);
      }
      CCrossSlideGestureProvider::_ResetGestureDetection(this);
    }
    else
    {
      v16 = 0LL;
      if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                  v12,
                  v11,
                  v2,
                  (unsigned __int64 *)&v16) >= 0 )
      {
        v13 = *((_QWORD *)this + 32);
        if ( *(_QWORD *)&v16 < v13 )
        {
          if ( v16 != v13 - 1 )
          {
            memmove_0(
              (void *)(*((_QWORD *)this + 31) + 4LL * *(_QWORD *)&v16),
              (const void *)(*((_QWORD *)this + 31) + 4LL * *(_QWORD *)&v16 + 4),
              4 * (v13 - *(_QWORD *)&v16) - 4);
          }
          --*((_QWORD *)this + 32);
        }
      }
    }
  }
  if ( (v10 || *((_BYTE *)this + 356)) && *((_DWORD *)a2 + 5) != 5 )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  return 0LL;
}
