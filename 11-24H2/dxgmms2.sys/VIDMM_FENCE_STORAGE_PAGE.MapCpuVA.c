/*
 * XREFs of ?MapCpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@_N2PEAPEAXK@Z
 * Callers:
 *     ?MapCpuVA@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAPEAXK@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?VidMmiEnsureVirtualAddressRangeValid@@YAJPEAX_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::MapCpuVA(
        VIDMM_FENCE_STORAGE_PAGE *this,
        struct VIDMM_PROCESS *a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3,
        char a4,
        bool a5,
        SIZE_T a6,
        unsigned int a7)
{
  _QWORD *v7; // r13
  unsigned __int64 *v11; // rbp
  char *v12; // r14
  char *i; // rax
  unsigned __int64 *Pool2; // rax
  unsigned __int64 *v15; // rsi
  __int64 v16; // rax
  unsigned int v17; // r12d
  SIZE_T v18; // rbx
  __int64 v19; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v21; // edi
  char **v22; // rcx
  char *v23; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned __int64 v27; // rbp
  __int64 v28; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v29; // rax
  __int64 v30; // [rsp+60h] [rbp-48h]
  __int64 v31; // [rsp+B8h] [rbp+10h] BYREF
  struct VIDMM_MONITORED_FENCE_STORAGE *v32; // [rsp+C0h] [rbp+18h]
  char v33; // [rsp+C8h] [rbp+20h]

  v33 = a4;
  v32 = a3;
  v7 = (_QWORD *)a6;
  *(_QWORD *)a6 = 0LL;
  if ( a2 && (*(_DWORD *)(*((_QWORD *)a2 + 4) + 408LL) & 0x100) != 0 )
  {
    if ( !*((_QWORD *)this + 18) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 534;
      DxgkLogInternalTriageEvent(v25, 262146LL, v26, (__int64)L"_GuestPhysicalAddress", 534LL, 0LL, 0LL, 0LL);
    }
    *v7 = *((_QWORD *)this + 18);
    return 0LL;
  }
  else
  {
    v11 = (unsigned __int64 *)((char *)this + 72);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v11, 0);
    v12 = (char *)this + 40;
    v11[1] = (unsigned __int64)KeGetCurrentThread();
    for ( i = (char *)*((_QWORD *)this + 5); i != v12; i = *(char **)i )
    {
      v15 = (unsigned __int64 *)(i - 16);
      if ( a2 == *((struct VIDMM_PROCESS **)i - 1) )
      {
        ++*((_DWORD *)i + 4);
LABEL_15:
        *v7 = *v15 + *((unsigned int *)v32 + 4);
        v11[1] = 0LL;
        ExReleasePushLockExclusiveEx(v11, 0);
        KeLeaveCriticalRegion();
        return 0LL;
      }
    }
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'eaiV');
    v15 = Pool2;
    if ( Pool2 )
    {
      *((_DWORD *)Pool2 + 8) = 1;
      Pool2[1] = (unsigned __int64)a2;
      v16 = *(_QWORD *)a2;
      v31 = 0LL;
      v17 = a7;
      a6 = 4096LL;
      v30 = v16;
      if ( !a7 )
      {
        if ( PsGetProcessWow64Process(v16) || (v17 = 2, a4) )
        {
          v17 = 4;
        }
      }
      v18 = a6;
      v19 = *((_QWORD *)this + 13);
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v21 = (*((__int64 (__fastcall **)(__int64, __int64, unsigned __int64 *, _QWORD, SIZE_T, __int64 *, SIZE_T *, int, _DWORD, unsigned int))VirtualMemoryInterface
             + 3))(
              v19,
              v30,
              v15,
              0LL,
              v18,
              &v31,
              &a6,
              2,
              0,
              v17);
      if ( v21 >= 0 )
      {
        if ( !v33 || !a5 || (v21 = VidMmiEnsureVirtualAddressRangeValid(*v15, a6), v21 >= 0) )
        {
          v22 = (char **)*((_QWORD *)v12 + 1);
          v23 = (char *)(v15 + 2);
          if ( *v22 != v12 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v23 = v12;
          v15[3] = (unsigned __int64)v22;
          *v22 = v23;
          *((_QWORD *)v12 + 1) = v23;
          goto LABEL_15;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 655;
      }
    }
    else
    {
      v21 = -1073741801;
    }
    v11[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    if ( v15 )
    {
      v27 = *v15;
      if ( *v15 )
      {
        v28 = *(_QWORD *)a2;
        v29 = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, unsigned __int64))v29 + 4))(v28, v27);
      }
      ExFreePoolWithTag(v15, 0);
    }
    return (unsigned int)v21;
  }
}
