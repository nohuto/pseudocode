/*
 * XREFs of ?CreateVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@_KPEAPEAV1@PEAPEAX@Z
 * Callers:
 *     ?InitializeAndMapTransportBuffer@VIDMM_GLOBAL@@QEAAJPEAPEAVVIDMM_TRANSPORT_BUFFER@@_KPEAPEAX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 *     ?DestroyVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@PEAV1@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall VIDMM_TRANSPORT_BUFFER::CreateVidMmTransportBuffer(
        struct VIDMM_GLOBAL *this,
        __int64 a2,
        struct VIDMM_TRANSPORT_BUFFER **a3,
        void **a4)
{
  char *v5; // rax
  char *v6; // rdi
  int LogicalMemory; // ebx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PVOID *v9; // r15
  ULONG v10; // eax
  _MDL *Mdl; // rax
  void *const *v12; // r13
  unsigned int v13; // eax
  __int64 v14; // r8
  struct _KTHREAD **VirtualAddressAllocator; // r14
  struct VIDMM_MAPPED_VA_RANGE *v16; // rax
  unsigned __int64 LogicalAddress; // rax
  __int64 v18; // rbx
  unsigned __int64 v19; // rax
  int v20; // eax
  char *v21; // rsi
  char **v22; // rax
  unsigned __int64 *v24[2]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v25[19]; // [rsp+90h] [rbp-98h] BYREF
  __int64 Length; // [rsp+138h] [rbp+10h] BYREF
  struct VIDMM_TRANSPORT_BUFFER **v27; // [rsp+140h] [rbp+18h]
  void **v28; // [rsp+148h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  Length = a2;
  memset(v25, 0, 0x58uLL);
  v5 = (char *)operator new(0x48uLL, 0x33366956u, POOL_FLAG_PAGED);
  v6 = v5;
  if ( v5 )
  {
    *(_OWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_WORD *)v5 + 32) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v24[0] = (unsigned __int64 *)v6;
  if ( !v6 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 51;
LABEL_6:
    LogicalMemory = -1073741801;
LABEL_27:
    VIDMM_TRANSPORT_BUFFER::DestroyVidMmTransportBuffer(this, (struct VIDMM_TRANSPORT_BUFFER *)v6);
    return (unsigned int)LogicalMemory;
  }
  Length = (Length + 4095) & 0xFFFFF000LL;
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  v9 = (PVOID *)(v6 + 16);
  LogicalMemory = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, __int64 *, int, int))VirtualMemoryInterface)(
                    -1LL,
                    v6 + 16,
                    0LL,
                    &Length,
                    4096,
                    4);
  if ( LogicalMemory < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 67;
    goto LABEL_27;
  }
  v10 = Length;
  *((_QWORD *)v6 + 4) = Length;
  Mdl = IoAllocateMdl(*v9, v10, 0, 0, 0LL);
  *((_QWORD *)v6 + 6) = Mdl;
  if ( !Mdl )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 80;
    goto LABEL_6;
  }
  MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
  v6[64] = 1;
  v12 = (void *const *)(v6 + 56);
  LogicalMemory = SysMmAllocateLogicalMemory(
                    *(struct SYSMM_ADAPTER **)(*((_QWORD *)this + 3) + 224LL),
                    *((_QWORD *)v6 + 4),
                    v6,
                    (void **)v6 + 7);
  if ( LogicalMemory < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 106;
    goto LABEL_27;
  }
  v13 = VIDMM_GLOBAL::AdapterId(this);
  VirtualAddressAllocator = (struct _KTHREAD **)VIDMM_PROCESS::GetVirtualAddressAllocator(g_pVidMmSystemProcess, v13, 0);
  if ( !VirtualAddressAllocator )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 113;
    goto LABEL_6;
  }
  LogicalMemory = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
                    VirtualAddressAllocator,
                    *((_QWORD *)v6 + 4),
                    v14,
                    *((_QWORD *)this + 5118),
                    *((_QWORD *)this + 5119),
                    0x1000u,
                    (unsigned __int64 *)v6 + 3);
  if ( LogicalMemory < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 128;
    goto LABEL_27;
  }
  v16 = CVirtualAddressAllocator::MapVirtualAddressRange(
          (CVirtualAddressAllocator *)VirtualAddressAllocator,
          v6,
          0LL,
          8,
          *((_QWORD *)v6 + 4),
          *((_QWORD *)v6 + 3),
          0LL,
          0LL,
          0x1000u,
          (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)17LL,
          0LL,
          0,
          0LL,
          0,
          0);
  *((_QWORD *)v6 + 5) = v16;
  if ( !v16 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 148;
    goto LABEL_6;
  }
  *((_DWORD *)v16 + 18) |= 0x2000u;
  *(_QWORD *)(*((_QWORD *)v6 + 5) + 48LL) = 0LL;
  v25[0] = 113LL;
  v25[6] = *((_QWORD *)v6 + 5);
  v25[5] = VirtualAddressAllocator;
  LogicalAddress = SysMmGetLogicalAddress(*v12);
  VidMmiInitializeAdlForPfnArray(
    (struct _DXGK_ADL *)&v25[7],
    (const unsigned __int64 *)(*((_QWORD *)v6 + 6) + 48LL),
    *(_DWORD *)(*((_QWORD *)v6 + 6) + 40LL) >> 12,
    LogicalAddress);
  LogicalMemory = VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v25, 1);
  if ( LogicalMemory < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 167;
    goto LABEL_27;
  }
  v6[65] = 1;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v24,
    (struct VIDMM_GLOBAL *)((char *)this + 40128),
    1);
  if ( *((_BYTE *)this + 40152) )
  {
    v18 = *((_QWORD *)v6 + 6);
    v19 = VidMmiGetLogicalAddress(*v12, 0LL);
    v20 = SysMmMapIommuRange(*(_QWORD *)(*((_QWORD *)this + 3) + 224LL), v19, v18, 0LL);
    LogicalMemory = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(3LL, v20);
      WdLogGlobalForLineNumber = 183;
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v24);
      goto LABEL_27;
    }
  }
  v21 = (char *)this + 40112;
  v22 = (char **)*((_QWORD *)v21 + 1);
  if ( *v22 != v21 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v6 = v21;
  *((_QWORD *)v6 + 1) = v22;
  *v22 = v6;
  *((_QWORD *)v21 + 1) = v6;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v24);
  *v27 = (struct VIDMM_TRANSPORT_BUFFER *)v6;
  *v28 = *v9;
  return 0LL;
}
