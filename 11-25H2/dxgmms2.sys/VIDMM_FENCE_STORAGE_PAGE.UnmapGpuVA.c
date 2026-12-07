/*
 * XREFs of ?UnmapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@I_N@Z
 * Callers:
 *     ?UnmapGpuVA@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 * Callees:
 *     ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?QueueLazySystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?ReleaseStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@@Z
 *     ?VidMmFreeGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@_N@Z
 *     memset
 */

void __fastcall VIDMM_FENCE_STORAGE_PAGE::UnmapGpuVA(
        VIDMM_FENCE_STORAGE_PAGE *this,
        struct VIDMM_GLOBAL *a2,
        struct VIDMM_PROCESS *a3,
        unsigned int a4,
        bool a5)
{
  unsigned __int64 *v8; // rbx
  VIDMM_FENCE_STORAGE_PAGE *v9; // rax
  VIDMM_FENCE_STORAGE_PAGE *v10; // r13
  _QWORD *v11; // rdx
  _QWORD *v12; // r15
  _DWORD *v13; // rsi
  VIDMM_PROCESS *v14; // rcx
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  D3DGPU_VIRTUAL_ADDRESS v17; // r12
  struct VIDMM_PROCESS *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  VIDMM_FENCE_STORAGE_PAGE *v21; // rcx
  int v22; // eax
  struct CVirtualAddressAllocator *v23; // [rsp+20h] [rbp-61h]
  _D3DKMT_FREEGPUVIRTUALADDRESS v24; // [rsp+28h] [rbp-59h] BYREF
  _QWORD v25[18]; // [rsp+40h] [rbp-41h] BYREF
  struct VIDMM_PROCESS *v26; // [rsp+E8h] [rbp+67h]

  if ( (*((_BYTE *)a2 + 40936) & 0x10) != 0 )
  {
    v8 = (unsigned __int64 *)((char *)this + 72);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v8, 0);
    v8[1] = (unsigned __int64)KeGetCurrentThread();
    v9 = (VIDMM_FENCE_STORAGE_PAGE *)*((_QWORD *)this + 7);
    while ( v9 != (VIDMM_FENCE_STORAGE_PAGE *)((char *)this + 56) )
    {
      v10 = v9;
      v9 = *(VIDMM_FENCE_STORAGE_PAGE **)v9;
      if ( a2 == *((struct VIDMM_GLOBAL **)v10 + 6) )
      {
        v11 = (_QWORD *)*((_QWORD *)v10 + 4);
        while ( 1 )
        {
          v12 = v11;
          if ( v11 == (_QWORD *)((char *)v10 + 32) )
          {
            goto LABEL_4;
          }
          v13 = v11 - 5;
          v11 = (_QWORD *)*v11;
          v14 = (VIDMM_PROCESS *)*((_QWORD *)v13 + 4);
          if ( a3 == v14 )
          {
            if ( !a5 || (v22 = v13[15], _bittest(&v22, a4)) )
            {
              if ( v13[14]-- == 1 )
              {
                if ( *((_BYTE *)v13 + 24) )
                {
                  VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                              v14,
                                              *(_DWORD *)(*((_QWORD *)a2 + 3) + 240LL),
                                              a4);
                  v17 = *(_QWORD *)v13;
                  v23 = VirtualAddressAllocator;
                  v18 = (struct VIDMM_PROCESS *)*((_QWORD *)v13 + 4);
                  v26 = v18;
                  if ( *((_BYTE *)v13 + 25) )
                  {
                    memset(v25, 0, 0x58uLL);
                    v25[5] = v26;
                    LODWORD(v25[0]) = 120;
                    v25[7] = v17;
                    v25[8] = 1LL;
                    v25[6] = v23;
                    LOBYTE(v25[9]) = 1;
                    VIDMM_GLOBAL::QueueLazySystemCommandAndWait(a2, (struct _VIDMM_SYSTEM_COMMAND *)v25);
                  }
                  else
                  {
                    *(_QWORD *)&v24.hAdapter = 0LL;
                    v24.BaseAddress = v17;
                    v24.Size = 4096LL;
                    VIDMM_GLOBAL::VidMmFreeGpuVirtualAddress(a2, v18, &v24, 1);
                  }
                  VIDMM_PROCESS::CloseAdapter(*((struct _KTHREAD ***)v13 + 4), a2);
                }
                v19 = *v12;
                if ( *(_QWORD **)(*v12 + 8LL) != v12 || (v20 = (_QWORD *)v12[1], (_QWORD *)*v20 != v12) )
                {
                  __fastfail(3u);
                }
                *v20 = v19;
                *(_QWORD *)(v19 + 8) = v20;
                ExFreePoolWithTag(v13, 0);
                VIDMM_FENCE_STORAGE_PAGE::ReleaseStoragePageGpuData(
                  v21,
                  (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA ***)v10);
              }
              goto LABEL_4;
            }
          }
        }
      }
    }
LABEL_4:
    v8[1] = 0LL;
    ExReleasePushLockExclusiveEx(v8, 0);
    KeLeaveCriticalRegion();
  }
}
