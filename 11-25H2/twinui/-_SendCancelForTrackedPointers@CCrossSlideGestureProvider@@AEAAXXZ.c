/*
 * XREFs of ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180259734
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180258F64 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___ @ 0x180257B34 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_180257B34.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendCancelForTrackedPointers(CCrossSlideGestureProvider *this)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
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
      v5 = *((_QWORD *)this + 27) + 16LL * v4;
      if ( *(_DWORD *)v5 == 1 )
        v3 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___(
               (__int64 **)&v8,
               (int *)(v5 + 4),
               (IMalloc *)(v5 + 8));
      ++v4;
    }
    while ( v3 );
  }
}
