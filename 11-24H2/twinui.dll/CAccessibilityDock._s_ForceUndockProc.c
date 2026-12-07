/*
 * XREFs of ?_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCUndockContext@@QEAAPEAXI@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessibilityDock::_s_ForceUndockProc(CMarshaledInterface *lpThreadParameter)
{
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  v3 = 0LL;
  if ( *(_QWORD *)lpThreadParameter
    && (int)CMarshaledInterface::_Unmarshal(lpThreadParameter, &GUID_157733fd_a592_42e5_b594_248468c5a81b, &v3, 1) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, *((unsigned int *)lpThreadParameter + 2));
  }
  CUndockContext::`scalar deleting destructor'(lpThreadParameter);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  return 0LL;
}
