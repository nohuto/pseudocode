/*
 * XREFs of ?Free@VIDMM_PROCESS_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeSmallAllocation@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_ALLOC@@@Z
 *     ?VidMmDereferenceObjectAsync@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pxqqt_EtwWriteTransfer
 *     McTemplateK0qxxx_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PROCESS_HEAP::Free(VIDMM_PROCESS_HEAP *this, char *Entry, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  int v7; // ecx
  __int64 v8; // r8
  __int64 *v9; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v11; // eax
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // [rsp+28h] [rbp-20h]
  __int64 v20; // [rsp+30h] [rbp-18h]

  v6 = **((_QWORD **)this + 1);
  if ( PsGetCurrentProcess(this, Entry, a3, a4) != v6 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  if ( (*(_DWORD *)Entry & 1) != 0 )
  {
    v7 = *((_DWORD *)Entry + 6);
    if ( (unsigned int)(v7 - 3) > 3 )
    {
      MmUnsecureVirtualMemory(*((HANDLE *)Entry + 6));
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v9 = (__int64 *)(Entry + 56);
      (*((void (__fastcall **)(__int64, char *, char *, __int64))VirtualMemoryInterface + 2))(
        -1LL,
        Entry + 8,
        Entry + 56,
        0x8000LL);
    }
    else
    {
      if ( (unsigned int)(v7 - 5) <= 1 )
      {
        MmUnmapViewInSystemSpace(*((PVOID *)Entry + 1));
      }
      ObCloseHandle(*((HANDLE *)Entry + 5), (*((_QWORD *)Entry + 5) & 0xFFFFFFFF80000000uLL) == 0);
      VidMmDereferenceObjectAsync(*((PVOID *)Entry + 4));
      v9 = (__int64 *)(Entry + 56);
    }
    *(_QWORD *)(*((_QWORD *)this + 1) + 144LL) -= *v9;
    *(_QWORD *)(*((_QWORD *)this + 1) + 136LL) -= *v9;
    --*(_DWORD *)(*((_QWORD *)this + 1) + 156LL);
    v11 = *((_DWORD *)Entry + 6);
    v12 = (_QWORD *)*((_QWORD *)this + 1);
    if ( v11 == 1 )
    {
      v12[20] -= *v9;
      v13 = (_QWORD *)*((_QWORD *)this + 1);
      v13[21] -= *v9;
    }
    else
    {
      v14 = v11 == 2;
      v15 = *v9;
      if ( v14 )
      {
        v12[22] -= v15;
        v13 = (_QWORD *)*((_QWORD *)this + 1);
        v13[23] -= *v9;
      }
      else
      {
        v12[24] -= v15;
        v13 = (_QWORD *)*((_QWORD *)this + 1);
        v13[25] -= *v9;
      }
    }
    if ( (byte_140082201 & 0x10) != 0 )
    {
      if ( (unsigned int)(*((_DWORD *)Entry + 6) - 3) > 3 )
      {
        v16 = *((_QWORD *)Entry + 1);
      }
      else
      {
        v16 = *((_QWORD *)Entry + 4);
      }
      McTemplateK0qxxx_EtwWriteTransfer(
        (__int64)v13,
        &EventDestroyProcessAllocationDetails,
        v8,
        *(_DWORD *)(*((_QWORD *)this + 1) + 8LL),
        (char)Entry,
        *v9,
        v16);
    }
    if ( (byte_140082202 & 4) != 0 )
    {
      v17 = *((unsigned int *)Entry + 6);
      if ( (unsigned int)(v17 - 3) > 3 )
      {
        v18 = *((_QWORD *)Entry + 1);
      }
      else
      {
        v18 = *((_QWORD *)Entry + 4);
      }
      LODWORD(v20) = *(_DWORD *)(*((_QWORD *)this + 1) + 8LL);
      LODWORD(v19) = *((_DWORD *)Entry + 6);
      McTemplateK0pxqqt_EtwWriteTransfer(v17, &EventDestroyProcessAllocation, *v9, v18, *v9, v19, v20, 0);
    }
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 64), Entry);
  }
  else
  {
    VIDMM_PROCESS_HEAP::FreeSmallAllocation(this, Entry);
  }
}
