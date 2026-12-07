/*
 * XREFs of ?DestroyVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@PEAV1@@Z
 * Callers:
 *     ?CreateVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@_KPEAPEAV1@PEAPEAX@Z
 *     ?FreeTransportBuffer@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_TRANSPORT_BUFFER@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??3@YAXPEAX@Z
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall VIDMM_TRANSPORT_BUFFER::DestroyVidMmTransportBuffer(
        struct VIDMM_GLOBAL *this,
        struct VIDMM_TRANSPORT_BUFFER *a2)
{
  unsigned int v4; // r15d
  __int64 v5; // rax
  struct VIDMM_TRANSPORT_BUFFER **v6; // rcx
  __int64 v7; // rbx
  unsigned __int64 LogicalAddress; // rax
  unsigned int v9; // eax
  CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  CVirtualAddressAllocator *v11; // rbp
  __int64 v12; // rbx
  _MDL *v13; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  void *v15; // rdx
  unsigned __int64 *v17[2]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v18[12]; // [rsp+40h] [rbp-78h] BYREF

  v4 = 0;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v17,
    (struct VIDMM_GLOBAL *)((char *)this + 40128),
    1);
  v5 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
    if ( *(struct VIDMM_TRANSPORT_BUFFER **)(v5 + 8) != a2
      || (v6 = (struct VIDMM_TRANSPORT_BUFFER **)*((_QWORD *)a2 + 1), *v6 != a2) )
    {
      __fastfail(3u);
    }
    *v6 = (struct VIDMM_TRANSPORT_BUFFER *)v5;
    *(_QWORD *)(v5 + 8) = v6;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 1) = 0LL;
    if ( *((_BYTE *)this + 40152) )
    {
      v7 = *((_QWORD *)a2 + 6);
      LogicalAddress = VidMmiGetLogicalAddress(*((void **)a2 + 7), 0LL);
      SysMmUnmapIommuRange(*(_QWORD *)(*((_QWORD *)this + 3) + 224LL), LogicalAddress, v7, 0LL);
    }
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v17);
  v9 = VIDMM_GLOBAL::AdapterId(this);
  VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(g_pVidMmSystemProcess, v9, 0);
  v11 = VirtualAddressAllocator;
  v12 = *((_QWORD *)a2 + 3);
  if ( *((_BYTE *)a2 + 65) )
  {
    memset(v18, 0, 0x58uLL);
    v18[5] = g_pVidMmSystemProcess;
    v18[8] = *((_QWORD *)a2 + 4) >> 12;
    LODWORD(v18[0]) = 120;
    v18[7] = v12;
    v18[6] = v11;
    LOBYTE(v18[9]) = 1;
    v4 = VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v18);
    *((_BYTE *)a2 + 65) = 0;
  }
  else if ( v12 )
  {
    CVirtualAddressAllocator::FreeVirtualAddressRange(VirtualAddressAllocator, *((_RTL_BALANCED_NODE **)a2 + 3));
    *((_QWORD *)a2 + 3) = 0LL;
  }
  if ( *((_BYTE *)a2 + 64) )
  {
    MmUnlockPages(*((PMDL *)a2 + 6));
    *((_BYTE *)a2 + 64) = 0;
  }
  v13 = (_MDL *)*((_QWORD *)a2 + 6);
  if ( v13 )
  {
    IoFreeMdl(v13);
    *((_QWORD *)a2 + 6) = 0LL;
  }
  if ( *((_QWORD *)a2 + 2) )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    (*((void (__fastcall **)(__int64, char *, char *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      (char *)a2 + 16,
      (char *)a2 + 32,
      0x8000LL);
    *((_QWORD *)a2 + 2) = 0LL;
    *((_QWORD *)a2 + 4) = 0LL;
  }
  v15 = (void *)*((_QWORD *)a2 + 7);
  if ( v15 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*((_QWORD *)this + 3) + 224LL), v15);
    *((_QWORD *)a2 + 7) = 0LL;
  }
  operator delete(a2);
  return v4;
}
