/*
 * XREFs of ?QueryLocalAllocationResidency@VIDMM_GLOBAL@@QEAA?AW4_D3DKMT_ALLOCATIONRESIDENCYSTATUS@@PEBUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?IsAllocationRepurposed@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?QueryAllocationResidency@VIDMM_GLOBAL@@QEAA?AW4_D3DKMT_ALLOCATIONRESIDENCYSTATUS@@PEBUVIDMM_MULTI_ALLOC@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::QueryLocalAllocationResidency(VIDMM_GLOBAL *this, const struct VIDMM_LOCAL_ALLOC *a2)
{
  _DWORD **v2; // r8
  unsigned __int64 *v4; // r15
  char *v5; // rdi
  __int64 v6; // rsi
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  void *v10; // rdx
  __int64 v11; // rcx
  unsigned int i; // ecx
  __int64 v13; // rcx
  __int64 v14; // r8
  ULONG_PTR ReturnLength; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_DWORD ***)a2;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 72LL) )
  {
    return 1;
  }
  else if ( (*v2[52] & 0x40000028) != 0 )
  {
    return 3;
  }
  else
  {
    v4 = (unsigned __int64 *)((char *)this + 39856);
    v5 = (char *)*((_QWORD *)a2 + 2);
    v6 = *((_QWORD *)*v2 + 2) >> 12;
    DXGPUSHLOCK::AcquireExclusive((VIDMM_GLOBAL *)((char *)this + 39856));
    while ( 1 )
    {
      v7 = 2;
      if ( !(_DWORD)v6 )
      {
        break;
      }
      ReturnLength = 0LL;
      v8 = (_QWORD *)((char *)this + 7864);
      v9 = 2000;
      v10 = v5;
      if ( (unsigned int)v6 < 0x7D0 )
      {
        v9 = v6;
      }
      LODWORD(v6) = v6 - v9;
      v11 = v9;
      do
      {
        *v8 = 0LL;
        *(v8 - 1) = v5;
        v8 += 2;
        v5 += 4096;
        --v11;
      }
      while ( v11 );
      if ( ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             v10,
             (MEMORY_INFORMATION_CLASS)4,
             (char *)this + 7856,
             16LL * v9,
             &ReturnLength) < 0
        || ReturnLength != 16LL * v9 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5714;
        DxgkLogInternalTriageEvent(
          v13,
          0x40000LL,
          v14,
          (__int64)L"Query allocation residency failed or didn't return the expected scanned size\n",
          5714LL,
          0LL,
          0LL,
          0LL);
LABEL_17:
        v7 = 3;
        break;
      }
      for ( i = 0; i < v9; ++i )
      {
        if ( (*((_QWORD *)this + 2 * i + 983) & 1) == 0 && (*((_QWORD *)this + 2 * i + 983) & 0xC00000LL) != 0x400000 )
        {
          goto LABEL_17;
        }
        v5 += 4096;
      }
    }
    v4[1] = 0LL;
    ExReleasePushLockExclusiveEx(v4, 0);
    KeLeaveCriticalRegion();
  }
  return v7;
}
