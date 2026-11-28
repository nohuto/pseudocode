/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ @ 0x18022C640
 * Callers:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18022C81C (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x18022CA40 (--_ECConditionEvaluator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1801CF024 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x18022C5A0 (--1-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CConditionEvaluator::`vftable';
  v2 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  v3 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>((struct _DPA **)this + 11);
  CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>((struct _DPA **)this + 10);
}
