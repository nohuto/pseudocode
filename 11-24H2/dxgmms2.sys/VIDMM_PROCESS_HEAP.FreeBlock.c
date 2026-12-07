/*
 * XREFs of ?FreeBlock@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_BLOCK@@@Z
 * Callers:
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEE@Z
 *     ?FreeSmallAllocation@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_LINEAR_POOL@@QEAAPEAXI@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?VidMmDereferenceObjectAsync@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

void __fastcall VIDMM_PROCESS_HEAP::FreeBlock(VIDMM_PROCESS_HEAP *this, struct _VIDMM_PROCESS_HEAP_BLOCK *a2)
{
  char *v2; // rax
  __int64 v4; // r8
  char **v6; // rdx
  int v7; // ecx
  struct VIDMM_HEAP_ALLOC *v8; // rdx
  __int64 *v9; // rdi
  void *v10; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v12; // eax
  _QWORD *v13; // rcx
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r9
  VIDMM_LINEAR_POOL *v18; // rcx

  v2 = (char *)a2 + 8;
  v4 = *((_QWORD *)a2 + 1);
  if ( *(struct _VIDMM_PROCESS_HEAP_BLOCK **)(v4 + 8) != (struct _VIDMM_PROCESS_HEAP_BLOCK *)((char *)a2 + 8)
    || (v6 = (char **)*((_QWORD *)a2 + 2), *v6 != v2) )
  {
    __fastfail(3u);
  }
  *v6 = (char *)v4;
  *(_QWORD *)(v4 + 8) = v6;
  v7 = *((_DWORD *)a2 + 20);
  if ( (unsigned int)(v7 - 3) > 3 )
  {
    v10 = (void *)*((_QWORD *)a2 + 7);
    if ( v10 )
    {
      MmUnsecureVirtualMemory(v10);
    }
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v9 = (__int64 *)((char *)a2 + 40);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      (char *)a2 + 32,
      (char *)a2 + 40,
      0x8000LL);
  }
  else
  {
    if ( (unsigned int)(v7 - 5) <= 1 )
    {
      MmUnmapViewInSystemSpace(*((PVOID *)a2 + 4));
    }
    ObCloseHandle(*((HANDLE *)a2 + 12), (*((_QWORD *)a2 + 12) & 0xFFFFFFFF80000000uLL) == 0);
    VidMmDereferenceObjectAsync(*((PVOID *)a2 + 11));
    v9 = (__int64 *)((char *)a2 + 40);
  }
  *(_QWORD *)(*((_QWORD *)this + 1) + 144LL) -= *v9;
  --*(_DWORD *)(*((_QWORD *)this + 1) + 152LL);
  v12 = *((_DWORD *)a2 + 20);
  v13 = (_QWORD *)*((_QWORD *)this + 1);
  if ( v12 == 1 )
  {
    v13[21] -= *v9;
  }
  else
  {
    v14 = v12 == 2;
    v15 = *v9;
    if ( v14 )
    {
      v13[23] -= v15;
    }
    else
    {
      v13[25] -= v15;
    }
  }
  if ( (byte_140082242 & 4) != 0 )
  {
    v16 = *((unsigned int *)a2 + 20);
    if ( (unsigned int)(v16 - 3) > 3 )
    {
      v17 = *((_QWORD *)a2 + 4);
    }
    else
    {
      v17 = *((_QWORD *)a2 + 11);
    }
    McTemplateK0pxqqt_EtwWriteTransfer(
      v16,
      &EventDestroyProcessAllocation,
      *v9,
      v17,
      *v9,
      *((_DWORD *)a2 + 20),
      *(_DWORD *)(*((_QWORD *)this + 1) + 8LL),
      1);
  }
  v18 = (VIDMM_LINEAR_POOL *)*((_QWORD *)a2 + 9);
  if ( v18 )
  {
    VIDMM_LINEAR_POOL::`scalar deleting destructor'(v18, v8);
  }
  operator delete(a2);
}
