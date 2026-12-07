/*
 * XREFs of ??1CTaskConditionCombiner@@MEAA@XZ
 * Callers:
 *     ??_ECTaskConditionCombiner@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     DPA_DestroyCallback
 */

void __fastcall CTaskConditionCombiner::~CTaskConditionCombiner(CTaskConditionCombiner *this)
{
  struct _DPA **v2; // rdi
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
  v2 = (struct _DPA **)((char *)this + 32);
  *((_QWORD *)this + 2) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
  v3 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *v2 = 0LL;
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(v2);
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
}
