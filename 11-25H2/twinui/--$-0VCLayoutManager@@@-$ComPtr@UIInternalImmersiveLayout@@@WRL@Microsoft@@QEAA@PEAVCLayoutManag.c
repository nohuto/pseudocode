/*
 * XREFs of ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x1800D80E0
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18000DDF0 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@IEBAXXZ @ 0x18000CBB0 (-InternalAddRef@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(
        __int64 *a1,
        __int64 a2)
{
  *a1 = (a2 + 80) & -(__int64)(a2 != 0);
  Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::InternalAddRef(a1);
  return a1;
}
