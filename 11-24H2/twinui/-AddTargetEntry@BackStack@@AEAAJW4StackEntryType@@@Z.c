/*
 * XREFs of ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x1803133C0
 * Callers:
 *     _lambda_883577567a0f696daa07c1141ace49bf_::operator() @ 0x1800E094C (_lambda_883577567a0f696daa07c1141ace49bf_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180104BBC (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1802B1508 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803109C4 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803131AC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall BackStack::AddTargetEntry(_QWORD *a1)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rcx
  char v4; // di
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  int v7; // eax
  int v8; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  StackEntry *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+28h] [rbp-28h]
  int v15; // [rsp+2Ch] [rbp-24h]
  __int64 v16; // [rsp+30h] [rbp-20h]
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  int v18; // [rsp+40h] [rbp-10h]
  int v19; // [rsp+44h] [rbp-Ch]
  __int64 v20; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( a1[1] )
  {
    v17 = 0LL;
    v2 = 0LL;
    v18 = 0;
    v3 = 0LL;
    v19 = 0;
    v20 = 0LL;
    v4 = 1;
    v5 = 0LL;
    while ( v3 < a1[1] )
    {
      if ( !*(_DWORD *)(v5 + *a1 + 8) )
      {
        v2 = v3;
        goto LABEL_8;
      }
      ++v3;
      v5 += 24LL;
    }
    v4 = 0;
LABEL_8:
    StackEntry::~StackEntry((StackEntry *)&v17);
    if ( !v4 )
      goto LABEL_13;
    v7 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
           a1,
           v2);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x150,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v8;
    }
    if ( a1[1] )
    {
LABEL_13:
      v13 = 0LL;
      v8 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0LL;
      v10 = a1[1];
      if ( v10 != a1[3]
        || (v8 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                   a1,
                   v10 + 1,
                   v6),
            v8 >= 0) )
      {
        v11 = a1[1] + 1LL;
        a1[1] = v11;
        v12 = (StackEntry *)(*a1 + 24 * v11 - 24);
        if ( !v12 )
        {
LABEL_19:
          StackEntry::~StackEntry((StackEntry *)&v13);
          return 0LL;
        }
        StackEntry::StackEntry(v12, (const struct StackEntry *)&v13);
      }
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x156,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v8);
        StackEntry::~StackEntry((StackEntry *)&v13);
        return (unsigned int)v8;
      }
      goto LABEL_19;
    }
  }
  return 0LL;
}
