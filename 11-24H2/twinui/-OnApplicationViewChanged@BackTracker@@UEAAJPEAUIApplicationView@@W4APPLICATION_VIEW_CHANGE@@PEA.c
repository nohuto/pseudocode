/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008A750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180104BBC (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803109C4 (--1StackEntry@@QEAA@XZ.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackTracker::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 432) <= 1u )
    return 2147947423LL;
  if ( (unsigned int)(a3 - 1) < 2 )
  {
    v5 = a1 + 32;
    v6 = *(_QWORD *)(a1 + 40);
    v7 = 24 * v6;
    while ( v6 )
    {
      if ( *(_DWORD *)(v7 + *(_QWORD *)v5 - 16) == 1 )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v7 + *(_QWORD *)v5 - 24) + 184LL))(
               *(_QWORD *)(v7 + *(_QWORD *)v5 - 24),
               a2) )
        {
          v8 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                 v5,
                 v6 - 1);
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10D,
              (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)(unsigned int)v8);
            return 0LL;
          }
        }
      }
      --v6;
      v7 -= 24LL;
    }
    *(_BYTE *)(v5 + 32) = 0;
    while ( *(_QWORD *)(v5 + 8) && !*(_DWORD *)(*(_QWORD *)v5 + 8LL) )
    {
      StackEntry::~StackEntry(*(StackEntry **)v5);
      if ( *(_QWORD *)(v5 + 8) != 1LL )
        memmove_0(*(void **)v5, (const void *)(*(_QWORD *)v5 + 24LL), 24 * (*(_QWORD *)(v5 + 8) - 1LL));
      --*(_QWORD *)(v5 + 8);
    }
  }
  return 0LL;
}
