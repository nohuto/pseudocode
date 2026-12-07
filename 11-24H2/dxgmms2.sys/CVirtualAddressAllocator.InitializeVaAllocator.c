/*
 * XREFs of ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     ?CreateVaAllocator@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?GetCpuVisibleBufferAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??0VIDMM_DEVICE@@QEAA@PEAVVIDMM_GLOBAL@@PEAVDXGDEVICE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateVad@CVirtualAddressAllocator@@SAPEAUVIDMM_VAD@@_K0I@Z
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 *     ?InsertVadToFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 */

__int64 __fastcall CVirtualAddressAllocator::InitializeVaAllocator(
        CVirtualAddressAllocator *this,
        __int64 a2,
        unsigned int a3,
        struct VIDMM_GLOBAL *a4,
        struct VIDMM_PROCESS *a5)
{
  char *v5; // rsi
  __int64 ProcessID; // rbx
  unsigned int v10; // r15d
  __int64 v11; // r12
  VIDMM_DEVICE *v12; // rax
  VIDMM_DEVICE *v13; // rax
  int v14; // eax
  unsigned int v15; // ecx
  struct VIDMM_VAD *Vad; // rax
  struct VIDMM_VAD *v17; // r14
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  const wchar_t *v21; // r9
  unsigned int v23; // ecx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rsi
  SIZE_T v27; // rax
  PVOID v28; // rax
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // r9
  int v34; // eax

  v5 = (char *)this + 24;
  ProcessID = 0LL;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 11) = a4;
  *((_QWORD *)this + 12) = a5;
  *((_QWORD *)this + 4) = (char *)this + 24;
  *((_QWORD *)this + 3) = (char *)this + 24;
  v10 = 1;
  v11 = a3;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  if ( a5 )
  {
    v10 = *((_DWORD *)a4 + 1736);
    if ( (*((_DWORD *)a5 + 24) & 2) != 0 )
    {
      *((_QWORD *)this + 13) = *((_QWORD *)a4 + 5049);
      v23 = *((_DWORD *)this + 36) & 0xFFFFFFFE;
      *((_DWORD *)this + 36) = v23;
      v15 = v23 | 4;
      goto LABEL_12;
    }
    if ( (*((_BYTE *)a4 + 40936) & 2) != 0 )
    {
      v12 = (VIDMM_DEVICE *)operator new(0x190uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v12 )
      {
        v13 = VIDMM_DEVICE::VIDMM_DEVICE(v12, a4, 0LL);
      }
      else
      {
        v13 = 0LL;
      }
      *((_QWORD *)this + 13) = v13;
      if ( !v13 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 2805;
        return 3221225495LL;
      }
      if ( (int)VIDMM_DEVICE::Init(v13, 0, a5) < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 2814;
        return 3221225495LL;
      }
    }
    if ( dword_1400825B0 == 2 )
    {
      if ( *((char *)a4 + 40936) < 0 )
      {
        goto LABEL_10;
      }
    }
    else if ( !dword_1400825B0 )
    {
LABEL_10:
      v14 = 0;
LABEL_11:
      v5 = (char *)this + 24;
      v15 = v14 | *((_DWORD *)this + 36) & 0xFFFFFFFE;
LABEL_12:
      *((_DWORD *)this + 36) = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(2 * v15)) & 2;
      goto LABEL_13;
    }
    v14 = 1;
    goto LABEL_11;
  }
LABEL_13:
  Vad = CVirtualAddressAllocator::AllocateVad(v11, a2, v10);
  v17 = Vad;
  if ( !Vad )
  {
    _InterlockedIncrement(&dword_1400827DC);
    WdLogSingleEntry0(6LL);
    v20 = 2839LL;
    v21 = L"Failed to allocated initial free VAD for VA allocator";
LABEL_15:
    WdLogGlobalForLineNumber = v20;
    DxgkLogInternalTriageEvent(v18, 262145LL, v19, (__int64)v21, v20, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  CVirtualAddressAllocator::InsertVadToFreeList(this, Vad);
  v24 = *(_QWORD *)v5;
  v25 = (_QWORD *)((char *)v17 + 40);
  if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 )
  {
    __fastfail(3u);
  }
  *v25 = v24;
  *((_QWORD *)v17 + 6) = v5;
  *(_QWORD *)(v24 + 8) = v25;
  *(_QWORD *)v5 = v25;
  if ( a4 && (*((_BYTE *)a4 + 40936) & 2) != 0 )
  {
    v26 = v10;
    v27 = 32LL * v10;
    if ( !is_mul_ok(v10, 0x20uLL) )
    {
      v27 = -1LL;
    }
    v28 = operator new[](v27, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 15) = v28;
    if ( !v28 )
    {
      _InterlockedIncrement(&dword_1400827F0);
      WdLogSingleEntry0(6LL);
      v20 = 2851LL;
      v21 = L"Failed to allocate VIDMM_PAGE_TABLE_ROOT";
      goto LABEL_15;
    }
    if ( v10 )
    {
      v32 = 0LL;
      v33 = 0LL;
      do
      {
        v29 = *(_QWORD *)(v33 + *((_QWORD *)a4 + 5029));
        if ( (*(_BYTE *)(v29 + 476) & 1) != 0 )
        {
          *(_DWORD *)(v32 + *((_QWORD *)this + 15) + 16) = *(_DWORD *)(v29 + 48LL * *(unsigned int *)(v29 + 468) + 128);
          *(_DWORD *)(v32 + *((_QWORD *)this + 15) + 20) = *(_DWORD *)(v29 + 48LL * *(unsigned int *)(v29 + 468) + 136);
          if ( *((_QWORD *)this + 12) && (*((_DWORD *)a5 + 24) & 2) != 0 )
          {
            *(_DWORD *)(v32 + *((_QWORD *)this + 15) + 28) = *(_DWORD *)(v29 + 84);
            v34 = *(_DWORD *)(v29 + 100);
          }
          else
          {
            *(_DWORD *)(v32 + *((_QWORD *)this + 15) + 28) = *(_DWORD *)(v29 + 76);
            v34 = *(_DWORD *)(v29 + 92);
          }
          *(_DWORD *)(v32 + *((_QWORD *)this + 15) + 24) = v34;
        }
        v33 += 8LL;
        v32 += 32LL;
        --v26;
      }
      while ( v26 );
    }
    if ( (byte_140082242 & 0x40) != 0 )
    {
      v30 = *((_QWORD *)this + 12);
      v31 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
      if ( v30 )
      {
        ProcessID = DXGPROCESS::GetProcessID(*(DXGPROCESS **)(v30 + 32));
      }
      McTemplateK0ppp_EtwWriteTransfer(v30, &CreateGpuVirtualAddressAllocator, v29, this, ProcessID, v31);
    }
  }
  return 0LL;
}
