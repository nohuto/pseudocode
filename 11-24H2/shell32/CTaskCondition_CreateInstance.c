/*
 * XREFs of CTaskCondition_CreateInstance @ 0x1801AC870
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CTaskConditionBase@@QEAA@XZ @ 0x1801AC91C (--0CTaskConditionBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskCondition_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CTaskConditionBase *v6; // rax
  CTaskConditionBase *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTaskConditionBase *)operator new(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    CTaskConditionBase::CTaskConditionBase(v6);
    *(_QWORD *)v7 = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
    *((_QWORD *)v7 + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_DWORD *)v7 + 10) = 0;
    v5 = ((__int64 (__fastcall *)(CTaskConditionBase *, __int64, _QWORD *))CTaskCondition::`vftable'{for `CTaskConditionBase'})(
           v7,
           a2,
           a3);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
    (*(void (__fastcall **)(CTaskConditionBase *))(*(_QWORD *)v7 + 16LL))(v7);
  return v5;
}
