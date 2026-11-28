/*
 * XREFs of ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x18025012C
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180258718 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CRearrangeBehavior::AddGestureProvider(CRearrangeBehavior *this, struct IGestureProvider *a2)
{
  _QWORD *v2; // rbx
  unsigned int v3; // edi
  void *v4; // r8
  unsigned __int64 i; // rcx
  int v7; // edx
  _QWORD *v8; // r8

  v2 = (_QWORD *)((char *)this + 72);
  v3 = 0;
  v4 = (void *)*((_QWORD *)this + 10);
  for ( i = 0LL; i < (unsigned __int64)v4; ++i )
  {
    if ( *(struct IGestureProvider **)(*v2 + 8 * i) == a2 )
      return v3;
  }
  v7 = 0;
  if ( v4 != (void *)v2[3]
    || (v7 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)v2,
               (unsigned __int64)v4 + 1,
               v4),
        v7 >= 0) )
  {
    v8 = (_QWORD *)(*v2 + 8 * v2[1]++);
    if ( v8 )
      *v8 = a2;
  }
  return (unsigned int)v7;
}
