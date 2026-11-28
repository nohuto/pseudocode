/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180232814
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180232598 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180231D7C (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180232598 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x180236170 (SetEvalStateEx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchOr(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int *v5; // rdi
  int v7; // r15d
  struct IConditionVtbl *lpVtbl; // rax
  const struct _GUID *v10; // rdx
  int DoesItemMatchConditionWorker; // r14d
  int v12; // esi
  int v13; // ebx
  int *v14; // rax
  int v15; // eax
  struct ICondition *v17; // [rsp+30h] [rbp-10h] BYREF
  struct IEnumUnknown *v18; // [rsp+38h] [rbp-8h] BYREF

  v5 = a5;
  v7 = a3;
  if ( a5 )
    *a5 = 0;
  lpVtbl = a2->lpVtbl;
  v18 = 0LL;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v18);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v12 = 0;
    v17 = 0LL;
    v13 = 1;
    LODWORD(a5) = 2;
    while ( DoesItemMatchConditionWorker >= 0 )
    {
      if ( (int)SHNextObjectFromEnumUnknown(v18, v10, (void **)&v17) < 0 )
      {
        v15 = (int)a5;
LABEL_18:
        if ( v15 != 1 )
          v13 = v12 == 0 ? 2 : 0;
        *(_DWORD *)a4 = v13;
        break;
      }
      if ( !v5 || *v5 )
        v14 = 0LL;
      else
        v14 = v5;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v17,
                                       v7,
                                       (enum TRIBIT *)&a5,
                                       v14);
      if ( !(_DWORD)a5 )
        v12 = 1;
      ((void (*)(void))v17->lpVtbl->Release)();
      v15 = (int)a5;
      if ( (_DWORD)a5 == 1 )
      {
        if ( DoesItemMatchConditionWorker < 0 )
          break;
        goto LABEL_18;
      }
      v7 = a3;
    }
    SetEvalStateEx(a2, L"ES", *(unsigned int *)a4);
    ((void (__fastcall *)(struct IEnumUnknown *))v18->Release)(v18);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
