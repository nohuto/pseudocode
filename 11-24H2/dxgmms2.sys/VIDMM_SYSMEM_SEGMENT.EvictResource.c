/*
 * XREFs of ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?ChargePinnedBackingStore@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAAHPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?FlushPendingGPUAccess@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MakeVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?UnmapAllocationFromIoMmu@VIDMM_SEGMENT@@IEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0ppq_EtwWriteTransfer
 */

char __fastcall VIDMM_SYSMEM_SEGMENT::EvictResource(
        VIDMM_GLOBAL **this,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        __int64 a3,
        char a4,
        unsigned __int8 a5,
        struct VIDMM_LOCAL_ALLOC *a6)
{
  struct VIDMM_LOCAL_ALLOC *v6; // rbp
  struct VIDMM_GLOBAL_ALLOC *v8; // rbx
  __int64 v11; // r8
  __int64 v12; // rax
  bool v13; // si
  struct VIDMM_GLOBAL_ALLOC *v15; // rdx
  void (__fastcall *v16)(VIDMM_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, __int64); // rax

  v6 = a6;
  v8 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  if ( !a6 )
  {
    v6 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)v8 + 6);
  }
  if ( *((_DWORD *)this[3] + 10024) )
  {
    if ( (_BYTE)a3 )
    {
      v15 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
      v16 = (void (__fastcall *)(VIDMM_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, __int64))*((_QWORD *)*this + 8);
      if ( v16 == VIDMM_SEGMENT::FlushPendingGPUAccess )
      {
        VIDMM_SEGMENT::FlushPendingGPUAccess((VIDMM_SEGMENT *)this, v15, a3);
      }
      else
      {
        ((void (__fastcall *)(VIDMM_GLOBAL **, struct VIDMM_GLOBAL_ALLOC *))v16)(this, v15);
      }
    }
    VIDMM_GLOBAL::WaitForAllPagingEngines(this[3], v8);
    if ( a4 )
    {
      return 0;
    }
  }
  else
  {
    *((_DWORD *)v8 + 6) |= 0x200000u;
  }
  VIDMM_GLOBAL::MakeVirtualAddressRangeNotResident(this[3], v8, 1);
  if ( *((_BYTE *)this[3] + 40107) )
  {
    VIDMM_SEGMENT::UnmapAllocationFromIoMmu((VIDMM_SEGMENT *)this, (void **)v8, v6);
  }
  v12 = *((_QWORD *)v8 + 52);
  v13 = *(_WORD *)(v12 + 8) == 2;
  if ( (*(_DWORD *)v12 & 0x8000000) == 0 )
  {
    goto LABEL_9;
  }
  if ( (*((_DWORD *)v8 + 8) & 2) == 0 )
  {
    if ( (int)VIDMM_GLOBAL::ChargePinnedBackingStore(this[3], *((_QWORD *)a2 + 2)) < 0 )
    {
      goto LABEL_9;
    }
    *((_DWORD *)v8 + 8) |= 2u;
  }
  if ( v13 )
  {
LABEL_9:
    VIDMM_SEGMENT::UnlockAllocationBackingStore(this[3], (struct VIDMM_LOCAL_ALLOC **)v8, v6);
    if ( (*((_DWORD *)v8 + 8) & 2) != 0 )
    {
      VIDMM_GLOBAL::ReturnPinnedBackingStore(this[3], *((_QWORD *)a2 + 2));
      *((_DWORD *)v8 + 8) &= ~2u;
    }
  }
  if ( !a5 && (unsigned int)VIDMM_GLOBAL::DiscardOfferedAllocation(this[3], v8) )
  {
    VIDMM_GLOBAL::ResetBackingStore(this[3], v8);
    *((_DWORD *)v8 + 8) |= 0x10u;
    *((_QWORD *)v8 + 40) = *((_QWORD *)this[3] + 570);
  }
  if ( (byte_140082241 & 0x10) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned __int16)(*((_WORD *)this + 20) + 1),
      &EventPagingOpSysmemUncommit,
      v11,
      *((_QWORD *)this[3] + 3),
      v8,
      (unsigned __int16)(*((_WORD *)this + 20) + 1));
  }
  return 1;
}
