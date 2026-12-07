/*
 * XREFs of Use64KbPagesForTransfer
 * Callers:
 *     ?TransferMemorySlow@VIDMM_MEMORY_SEGMENT@@IEAAXPEAUVIDMM_GLOBAL_ALLOC@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAVVIDMM_SEGMENT@@T_LARGE_INTEGER@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall Use64KbPagesForTransfer(__int64 a1, __int64 a2)
{
  char v2; // r9

  v2 = 0;
  if ( !*(_WORD *)(a1 + 32) && !*(_WORD *)(a1 + 16) )
  {
    return *(_DWORD *)(a2 + 416) == 0x10000;
  }
  return v2;
}
