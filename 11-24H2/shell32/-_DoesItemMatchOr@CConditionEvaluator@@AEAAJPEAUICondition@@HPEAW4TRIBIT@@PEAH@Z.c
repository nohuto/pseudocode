/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18058D570
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180183C68 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     SetEvalStateEx @ 0x180017B08 (SetEvalStateEx.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180018310 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180183C68 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchOr(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        LONG *a4,
        int *a5)
{
  int *v5; // rdi
  int v7; // r15d
  struct IConditionVtbl *lpVtbl; // rax
  int DoesItemMatchConditionWorker; // r14d
  int v11; // esi
  int v12; // ebx
  int *v13; // rax
  int v14; // eax
  struct ICondition *v16; // [rsp+30h] [rbp-10h] BYREF
  struct IEnumUnknown *v17; // [rsp+38h] [rbp-8h] BYREF

  v5 = a5;
  v7 = a3;
  if ( a5 )
    *a5 = 0;
  lpVtbl = a2->lpVtbl;
  v17 = 0LL;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v17);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v11 = 0;
    v16 = 0LL;
    v12 = 1;
    LODWORD(a5) = 2;
    while ( DoesItemMatchConditionWorker >= 0 )
    {
      if ( (int)SHNextObjectFromEnumUnknown(v17, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v16) < 0 )
      {
        v14 = (int)a5;
LABEL_18:
        if ( v14 != 1 )
          v12 = v11 == 0 ? 2 : 0;
        *a4 = v12;
        break;
      }
      if ( !v5 || *v5 )
        v13 = 0LL;
      else
        v13 = v5;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(this, v16, v7, (LONG *)&a5, v13);
      if ( !(_DWORD)a5 )
        v11 = 1;
      ((void (*)(void))v16->lpVtbl->Release)();
      v14 = (int)a5;
      if ( (_DWORD)a5 == 1 )
      {
        if ( DoesItemMatchConditionWorker < 0 )
          break;
        goto LABEL_18;
      }
      v7 = a3;
    }
    SetEvalStateEx(a2, (__int64)L"ES", *a4);
    ((void (__fastcall *)(struct IEnumUnknown *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
