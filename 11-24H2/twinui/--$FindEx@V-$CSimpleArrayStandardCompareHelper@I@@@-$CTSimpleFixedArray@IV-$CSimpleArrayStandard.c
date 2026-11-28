/*
 * XREFs of ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x18005A5C0
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802597A8 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
        _QWORD *a1,
        __int64 a2,
        _DWORD *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rax

  v4 = a1[1];
  v5 = 0LL;
  *a4 = 0LL;
  while ( 1 )
  {
    if ( v5 >= v4 )
      return 2147647531LL;
    if ( *(_DWORD *)(*a1 + 4 * v5) == *a3 )
      break;
    ++v5;
  }
  *a4 = v5;
  return 0LL;
}
