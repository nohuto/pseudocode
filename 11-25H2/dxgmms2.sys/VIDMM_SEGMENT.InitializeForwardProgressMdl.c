/*
 * XREFs of ?InitializeForwardProgressMdl@VIDMM_SEGMENT@@IEAAJXZ
 * Callers:
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@ZPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::InitializeForwardProgressMdl(VIDMM_SEGMENT *this)
{
  PMDL PagesForMdl; // rax
  PMDL v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  const wchar_t *v7; // r9
  int LogicalMemory; // edi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdi
  unsigned __int64 LogicalAddress; // rax
  int v16; // eax
  void *v17; // rdx

  PagesForMdl = MmAllocatePagesForMdl(0LL, *(PHYSICAL_ADDRESS *)((char *)this + 176), 0LL, 0x10000uLL);
  *((_QWORD *)this + 38) = PagesForMdl;
  v3 = PagesForMdl;
  if ( PagesForMdl )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v10 = (*((__int64 (__fastcall **)(PMDL, _QWORD, __int64))VirtualMemoryInterface + 5))(v3, 0LL, 2LL);
    *((_QWORD *)this + 37) = v10;
    if ( v10 )
    {
      v11 = *((_QWORD *)this + 3);
      if ( *(_BYTE *)(v11 + 40107) )
      {
        if ( *(_BYTE *)(v11 + 40108) )
        {
          LogicalMemory = SysMmAllocateLogicalMemory(
                            *(struct SYSMM_ADAPTER **)(*(_QWORD *)(v11 + 24) + 224LL),
                            0x10000LL,
                            *((const void **)this + 38),
                            (void **)this + 66);
          if ( LogicalMemory < 0 )
          {
            _InterlockedIncrement(&dword_140082748);
            WdLogSingleEntry0(6LL);
            WdLogGlobalForLineNumber = 954;
            DxgkLogInternalTriageEvent(
              v12,
              262145LL,
              v13,
              (__int64)L"Failed to allocate logical address for forward progress MDL.\n",
              954LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_12;
          }
        }
        v14 = *((_QWORD *)this + 38);
        LogicalAddress = VidMmiGetLogicalAddress(*((void **)this + 66), 0LL);
        v16 = SysMmMapIommuRange(
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 224LL),
                LogicalAddress,
                v14,
                0LL);
        LogicalMemory = v16;
        if ( v16 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)this, v16);
          WdLogGlobalForLineNumber = 967;
          goto LABEL_12;
        }
      }
      return 0LL;
    }
    _InterlockedIncrement(&dword_140082748);
    WdLogSingleEntry0(6LL);
    v6 = 931LL;
    v7 = L"Couldn't map the segment's forward progress Mdl in syspte region.\n";
  }
  else
  {
    _InterlockedIncrement(&dword_140082710);
    WdLogSingleEntry0(6LL);
    v6 = 916LL;
    v7 = L"Couldn't allocate pages for segment's forward progress Mdl.\n";
  }
  WdLogGlobalForLineNumber = v6;
  DxgkLogInternalTriageEvent(v4, 262145LL, v5, (__int64)v7, v6, 0LL, 0LL, 0LL);
  LogicalMemory = -1073741801;
LABEL_12:
  v17 = (void *)*((_QWORD *)this + 66);
  if ( v17 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 224LL), v17);
    *((_QWORD *)this + 66) = 0LL;
  }
  return (unsigned int)LogicalMemory;
}
