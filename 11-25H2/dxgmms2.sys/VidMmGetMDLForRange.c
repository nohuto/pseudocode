/*
 * XREFs of ?VidMmGetMDLForRange@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1@Z
 * Callers:
 *     ?LockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_K1EPEAEPEAPEAU_MDL@@@Z
 *     ?ReleaseTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?TransferMemoryFast@VIDMM_MEMORY_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAVVIDMM_SEGMENT@@T_LARGE_INTEGER@@PEA_N@Z
 *     ?TransferMemorySlow@VIDMM_MEMORY_SEGMENT@@IEAAXPEAUVIDMM_GLOBAL_ALLOC@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAVVIDMM_SEGMENT@@T_LARGE_INTEGER@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

struct _MDL *__fastcall VidMmGetMDLForRange(struct VIDMM_GLOBAL_ALLOC *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx

  if ( (*((_DWORD *)a1 + 7) & 0x14000) != 0 )
  {
    return (struct _MDL *)*((_QWORD *)a1 + 54);
  }
  v4 = *((_QWORD *)a1 + 31);
  if ( v4 )
  {
    return (struct _MDL *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)a1 + 30) + 96LL))(
                            *((_QWORD *)a1 + 30),
                            v4,
                            a2,
                            a3);
  }
  else
  {
    return *(struct _MDL **)(*((_QWORD *)a1 + 6) + 80LL);
  }
}
