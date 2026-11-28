/*
 * XREFs of _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_ @ 0x18035A680
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e___::_CTaskWrapper__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e___ @ 0x18035A6B8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e___--_CTask.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18035BCBC (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
