/*
 * XREFs of LockParavirtualizedAllocationOnHost
 * Callers:
 *     MapInSystemMemory
 * Callees:
 *     ?MapHostAddressesToGuest@VIDMM_PROCESS@@QEAAJPEAU_MDL@@_KPEAPEAXPEA_K@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall LockParavirtualizedAllocationOnHost(struct VIDMM_GLOBAL_ALLOC **a1)
{
  struct VIDMM_GLOBAL_ALLOC *v1; // rbx
  void **v2; // rdi
  VIDMM_PROCESS *v3; // rsi
  struct _MDL *FullMDL; // rax
  int v5; // edi
  __int64 v7; // rcx
  __int64 v8; // r8

  v1 = *a1;
  v2 = (void **)((char *)*a1 + 448);
  if ( *v2 )
  {
    return 0LL;
  }
  v3 = a1[1];
  FullMDL = VidMmGetFullMDL(*a1, 0LL);
  if ( FullMDL )
  {
    v5 = VIDMM_PROCESS::MapHostAddressesToGuest(v3, FullMDL, *((_QWORD *)v1 + 55), v2, (unsigned __int64 *)v1 + 57);
    if ( v5 >= 0 )
    {
      return 0LL;
    }
  }
  else
  {
    v5 = -1073741823;
  }
  WdLogSingleEntry1(1LL, v5);
  WdLogGlobalForLineNumber = 7983;
  DxgkLogInternalTriageEvent(v7, 0x40000LL, v8, (__int64)L"Failed to map HPA to GPA: 0x%I64x", v5, 0LL, 0LL, 0LL);
  return (unsigned int)v5;
}
