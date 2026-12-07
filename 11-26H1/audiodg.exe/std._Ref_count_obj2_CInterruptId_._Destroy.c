/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@VCInterruptId@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseInterruptId@CInterruptIdManager@@QEAAXI@Z
 */

void __fastcall std::_Ref_count_obj2<CInterruptId>::_Destroy(__int64 a1)
{
  CInterruptIdManager::ReleaseInterruptId(*(RTL_SRWLOCK **)(a1 + 24), *(_DWORD *)(a1 + 16));
}
