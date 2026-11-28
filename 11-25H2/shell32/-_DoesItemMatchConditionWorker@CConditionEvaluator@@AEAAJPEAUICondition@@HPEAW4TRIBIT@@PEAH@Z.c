/*
 * XREFs of ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18017C1F8
 * Callers:
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1800F46E4 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18017C1F8 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18059F30C (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1805A0660 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1800F46E4 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     GetEvalStateEx @ 0x180149DB8 (GetEvalStateEx.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18017C1F8 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18017C398 (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1805A0660 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchConditionWorker(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        LONG *a4,
        int *a5)
{
  int v5; // ebx
  int DoesItemMatchConditionWorker; // edi
  struct IConditionVtbl *lpVtbl; // rax
  struct IConditionVtbl *v13; // rax
  LONG *v14; // r9
  struct ICondition *v15; // rdx
  CConditionEvaluator *v16; // rcx
  int v17; // r8d
  int v18; // r8d
  int *v20; // [rsp+20h] [rbp-38h]
  struct ICondition *v21; // [rsp+30h] [rbp-28h] BYREF
  LONG v22; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  DoesItemMatchConditionWorker = 0;
  v22 = 0;
  if ( *((_DWORD *)this + 17) && (int)GetEvalStateEx(a2, (__int64)L"ES", &v22) >= 0 && v22 )
  {
    *a4 = v22;
    return (unsigned int)DoesItemMatchConditionWorker;
  }
  lpVtbl = a2->lpVtbl;
  v22 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, LONG *))lpVtbl->GetConditionType)(
                                   a2,
                                   &v22);
  if ( DoesItemMatchConditionWorker < 0 )
    return (unsigned int)DoesItemMatchConditionWorker;
  if ( !v22 )
  {
    v14 = a4;
    v20 = a5;
    v15 = a2;
    v16 = this;
    if ( !a3 )
    {
      v17 = 0;
      return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v16, v15, v17, v14, v20);
    }
    v18 = a3;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v16, v15, v18, (enum TRIBIT *)v14, v20);
  }
  if ( v22 == 1 )
  {
    v14 = a4;
    v20 = a5;
    v15 = a2;
    v16 = this;
    if ( a3 )
    {
      v17 = a3;
      return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v16, v15, v17, v14, v20);
    }
    v18 = 0;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v16, v15, v18, (enum TRIBIT *)v14, v20);
  }
  if ( v22 != 2 )
  {
    if ( v22 != 3 )
      return (unsigned int)-2147024809;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchLeafCondition(this, a2, a3, (enum TRIBIT *)a4, a5);
  }
  v13 = a2->lpVtbl;
  v21 = 0LL;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))v13->GetSubConditions)(
                                   a2,
                                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                   &v21);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    LOBYTE(v5) = a3 == 0;
    DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                     this,
                                     v21,
                                     v5,
                                     (enum TRIBIT *)a4,
                                     a5);
    ((void (__fastcall *)(struct ICondition *))v21->lpVtbl->Release)(v21);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
