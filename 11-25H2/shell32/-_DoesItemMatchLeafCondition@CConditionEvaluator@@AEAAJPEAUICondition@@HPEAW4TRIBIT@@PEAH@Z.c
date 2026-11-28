/*
 * XREFs of ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18017C398
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18017C1F8 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  struct IConditionVtbl *lpVtbl; // rax
  int v10; // ebx
  unsigned int v12; // [rsp+50h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-29h] BYREF
  __int64 v14; // [rsp+70h] [rbp-11h] BYREF
  __int128 v15; // [rsp+78h] [rbp-9h] BYREF
  int v16; // [rsp+88h] [rbp+7h]

  if ( a5 )
    *a5 = 0;
  v12 = 0;
  v14 = 0LL;
  v16 = 0;
  lpVtbl = a2->lpVtbl;
  v15 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v10 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))lpVtbl->QueryInterface)(
          a2,
          &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
          &v14);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *, PROPVARIANT *))(*(_QWORD *)v14 + 128LL))(
            v14,
            &v15,
            &v12,
            &pvar);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(CConditionEvaluator *, PROPVARIANT *, __int128 *, _QWORD, struct ICondition *, int, enum TRIBIT *, int *))(*(_QWORD *)this + 16LL))(
              this,
              &pvar,
              &v15,
              v12,
              a2,
              a3,
              a4,
              a5);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v10;
}
