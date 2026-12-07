/*
 * XREFs of ?UnmapCpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     ?UnmapCpuVA@VIDMM_GLOBAL@@SAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_FENCE_STORAGE_PAGE::UnmapCpuVA(VIDMM_FENCE_STORAGE_PAGE *this, struct VIDMM_PROCESS *a2)
{
  unsigned __int64 *v4; // rbp
  _QWORD **v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  __int64 *v8; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rax

  if ( !a2 || (*(_DWORD *)(*((_QWORD *)a2 + 4) + 408LL) & 0x100) == 0 )
  {
    v4 = (unsigned __int64 *)((char *)this + 72);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v4, 0);
    v5 = (_QWORD **)((char *)this + 40);
    v4[1] = (unsigned __int64)KeGetCurrentThread();
    v6 = *v5;
    while ( 1 )
    {
      v7 = v6;
      if ( v6 == v5 )
      {
        break;
      }
      v8 = v6 - 2;
      v6 = (_QWORD *)*v6;
      if ( a2 == (struct VIDMM_PROCESS *)v8[1] || !a2 )
      {
        if ( (*((_DWORD *)v8 + 8))-- == 1 )
        {
          v10 = *v8;
          v11 = *(_QWORD *)a2;
          VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
          (*((void (__fastcall **)(__int64, __int64))VirtualMemoryInterface + 4))(v11, v10);
          v13 = *v7;
          if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v14 = (_QWORD *)v7[1], (_QWORD *)*v14 != v7) )
          {
            __fastfail(3u);
          }
          *v14 = v13;
          *(_QWORD *)(v13 + 8) = v14;
          ExFreePoolWithTag(v8, 0);
        }
        break;
      }
    }
    v4[1] = 0LL;
    ExReleasePushLockExclusiveEx(v4, 0);
    KeLeaveCriticalRegion();
  }
}
