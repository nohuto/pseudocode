/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___ @ 0x180258A34
 * Callers:
 *     ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025A634 (-_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     ??$_Add@AEBI@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJAEBIPEA_K@Z @ 0x180084600 (--$_Add@AEBI@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareH.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___(
        __int64 **a1,
        int *a2,
        IMalloc *a3)
{
  __int64 *v3; // rax
  int v4; // edi
  unsigned __int16 v5; // bx
  __int64 v6; // rsi
  int v8; // [rsp+30h] [rbp+8h] BYREF
  IMalloc v9; // [rsp+38h] [rbp+10h]

  v3 = *a1;
  v4 = *a2;
  v9.__vftable = a3->__vftable;
  v5 = (unsigned __int16)v9.__vftable;
  v6 = *v3;
  v8 = v4;
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_Add<unsigned int const &>(
    *(_QWORD *)v6 + 248LL,
    &v8,
    a3);
  PostMessageW(
    *(HWND *)(*(_QWORD *)v6 + 176LL),
    0x401u,
    (unsigned __int16)v4,
    v5 | (unsigned __int64)(WORD2(v9.__vftable) << 16));
  return 1LL;
}
