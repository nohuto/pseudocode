/*
 * XREFs of ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180232408
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180232598 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180231D7C (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180232598 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x180236170 (SetEvalStateEx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchAnd(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int *v5; // rdi
  struct IConditionVtbl *lpVtbl; // rax
  const struct _GUID *v9; // rdx
  int DoesItemMatchConditionWorker; // esi
  int v11; // r15d
  int v12; // r14d
  BOOL v13; // ebx
  int v14; // eax
  struct ICondition *v16; // [rsp+30h] [rbp-10h] BYREF
  struct IEnumUnknown *v17; // [rsp+38h] [rbp-8h] BYREF
  int v19; // [rsp+88h] [rbp+48h] BYREF
  int v20; // [rsp+90h] [rbp+50h]

  v20 = a3;
  v5 = a5;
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
    v13 = v5 != 0LL;
    while ( v12 != 2 || v13 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_27;
      if ( (int)SHNextObjectFromEnumUnknown(v17, v9, (void **)&v16) < 0 )
        goto LABEL_21;
      v19 = 0;
      LODWORD(a5) = 0;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v16,
                                       v20,
                                       (enum TRIBIT *)&a5,
                                       (int *)((unsigned __int64)&v19 & -(__int64)v13));
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        if ( (_DWORD)a5 )
        {
          if ( (_DWORD)a5 == 2 )
            v12 = 2;
          else
            v13 = v13 && ((_DWORD)a5 == 1 || v19);
        }
        else
        {
          v11 = 1;
        }
      }
      ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
    }
    if ( DoesItemMatchConditionWorker < 0 )
      goto LABEL_27;
LABEL_21:
    if ( v12 == 2 )
      v14 = 2;
    else
      v14 = v11 == 0;
    *(_DWORD *)a4 = v14;
    if ( v5 && v12 == 2 )
      *v5 = v13;
LABEL_27:
    SetEvalStateEx(a2, L"ES", *(unsigned int *)a4);
    ((void (__fastcall *)(struct IEnumUnknown *))v17->Release)(v17);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
