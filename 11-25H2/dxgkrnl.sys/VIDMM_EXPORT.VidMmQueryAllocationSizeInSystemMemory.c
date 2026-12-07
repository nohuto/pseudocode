/*
 * XREFs of ?VidMmQueryAllocationSizeInSystemMemory@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_N@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_EXPORT::VidMmQueryAllocationSizeInSystemMemory(
        VIDMM_EXPORT *this,
        const struct VIDMM_MULTI_ALLOC *a2,
        char a3)
{
  const struct VIDMM_MULTI_ALLOC *v3; // r9

  v3 = a2;
  LOBYTE(a2) = a3;
  return (*(__int64 (__fastcall **)(const struct VIDMM_MULTI_ALLOC *, const struct VIDMM_MULTI_ALLOC *))(*((_QWORD *)this + 1) + 584LL))(
           v3,
           a2);
}
