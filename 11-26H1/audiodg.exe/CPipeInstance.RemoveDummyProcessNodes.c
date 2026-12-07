/*
 * XREFs of ?RemoveDummyProcessNodes@CPipeInstance@@AEAAXXZ
 * Callers:
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 * Callees:
 *     ?RemoveAt@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPipeInstance::RemoveDummyProcessNodes(CPipeInstance *this)
{
  __int64 *v1; // rbx
  __int64 **v2; // rsi
  __int64 *v3; // rdx
  __int64 v4; // rdi

  v1 = (__int64 *)*((_QWORD *)this + 3);
  if ( v1 )
  {
    v2 = (__int64 **)((char *)this + 16);
    do
    {
      v3 = v1;
      v4 = v1[2];
      v1 = (__int64 *)v1[1];
      if ( *(_DWORD *)(v4 + 40) == 4 )
      {
        ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAt(v2, v3);
        (**(void (__fastcall ***)(__int64, __int64))v4)(v4, 1LL);
      }
    }
    while ( v1 );
  }
}
