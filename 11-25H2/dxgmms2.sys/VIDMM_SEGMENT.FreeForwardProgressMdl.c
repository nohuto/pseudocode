/*
 * XREFs of ?FreeForwardProgressMdl@VIDMM_SEGMENT@@IEAAXXZ
 * Callers:
 *     ??1VIDMM_SEGMENT@@UEAA@XZ
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_SEGMENT::FreeForwardProgressMdl(VIDMM_SEGMENT *this)
{
  __int64 v2; // rbx
  unsigned __int64 LogicalAddress; // rax
  void *v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  _MDL *v8; // rcx

  if ( *(_BYTE *)(*((_QWORD *)this + 3) + 40107LL) )
  {
    v2 = *((_QWORD *)this + 38);
    LogicalAddress = VidMmiGetLogicalAddress(*((void **)this + 66), 0LL);
    SysMmUnmapIommuRange(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 224LL), LogicalAddress, v2, 0LL);
    v4 = (void *)*((_QWORD *)this + 66);
    if ( v4 )
    {
      SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 224LL), v4);
    }
  }
  v5 = *((_QWORD *)this + 37);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 38);
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    (*((void (__fastcall **)(__int64, __int64))VirtualMemoryInterface + 6))(v5, v6);
    *((_QWORD *)this + 37) = 0LL;
  }
  v8 = (_MDL *)*((_QWORD *)this + 38);
  if ( v8 )
  {
    MmFreePagesFromMdl(v8);
    ExFreePoolWithTag(*((PVOID *)this + 38), 0);
    *((_QWORD *)this + 38) = 0LL;
  }
}
