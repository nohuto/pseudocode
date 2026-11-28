/*
 * XREFs of ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025961C
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180258F64 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802592C8 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___ @ 0x180257AA0 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 */

void __fastcall CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(CCrossSlideGestureProvider *this)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD *v5; // rdx
  CCrossSlideGestureProvider *v6; // [rsp+30h] [rbp+8h] BYREF
  CCrossSlideGestureProvider **v7; // [rsp+38h] [rbp+10h] BYREF
  CCrossSlideGestureProvider ***v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = *((_QWORD *)this + 27) == 0LL;
  v7 = &v6;
  v6 = this;
  v8 = &v7;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 51) )
        break;
      v5 = (_DWORD *)(*((_QWORD *)this + 27) + 16LL * v4);
      if ( *v5 == 1 )
        v3 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
               (__int64 ***)&v8,
               v5 + 1);
      ++v4;
    }
    while ( v3 );
  }
}
