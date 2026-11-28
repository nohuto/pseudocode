/*
 * XREFs of ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025880C
 * Callers:
 *     ?OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180258000 (-OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x180258AD8 (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800474F8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18010D51C (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 */

void __fastcall CCrossSlideGestureProvider::_FindTouchScrollViewers(CCrossSlideGestureProvider *this)
{
  _QWORD *v1; // rdi
  DirectUI::Element *i; // rcx
  __int64 v4; // rsi
  void *v5; // r8
  __int64 v6; // rdx
  __int64 *v7; // rdx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v9; // rbx

  v1 = (_QWORD *)((char *)this + 136);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 136);
  for ( i = (DirectUI::Element *)*((_QWORD *)this + 35); ; i = v9 )
  {
    Parent = DirectUI::Element::GetParent(i);
    v9 = Parent;
    if ( !Parent )
      break;
    v4 = element_cast<DirectUI::TouchScrollViewer>((__int64)Parent);
    if ( v4 )
    {
      v6 = v1[1];
      if ( v6 != v1[3]
        || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)v1,
                  v6 + 1,
                  v5) >= 0 )
      {
        v7 = (__int64 *)(*v1 + 8 * v1[1]++);
        if ( v7 )
          *v7 = v4;
      }
    }
  }
}
