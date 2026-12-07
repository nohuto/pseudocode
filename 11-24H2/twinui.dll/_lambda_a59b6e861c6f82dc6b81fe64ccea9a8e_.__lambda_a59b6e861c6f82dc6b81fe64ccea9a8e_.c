/*
 * XREFs of _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e___::_CTaskWrapper__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 8));
}
