/*
 * XREFs of ?Remove@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJAEBQEAUIGestureClient@@PEA_K@Z @ 0x1800C1D84
 * Callers:
 *     ?RemoveClient@CCrossSlideGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x180258310 (-RemoveClient@CCrossSlideGestureProvider@@UEAAJPEAUIGestureClient@@@Z.c)
 *     ?RemoveClient@CMouseGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x18025B550 (-RemoveClient@CMouseGestureProvider@@UEAAJPEAUIGestureClient@@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
 */

__int64 __fastcall CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::Remove(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v2; // r9
  unsigned int v3; // edi
  unsigned __int64 i; // r8
  _QWORD *v6; // rcx

  v2 = a1[1];
  v3 = 0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v2 )
      return (unsigned int)-2147319765;
    v6 = (_QWORD *)(*a1 + 8 * i);
    if ( *v6 == *a2 )
      break;
  }
  if ( i != v2 - 1 )
    memmove_0(v6, v6 + 1, 8 * (v2 - i) - 8);
  --a1[1];
  return v3;
}
