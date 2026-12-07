/*
 * XREFs of ?UnlockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N@Z
 * Callers:
 *     ?Unlock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@K@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     UnmapFromSystemMemory
 */

__int64 __fastcall VIDMM_GLOBAL::UnlockInternal(VIDMM_GLOBAL *this, __int64 ***a2, unsigned __int8 a3)
{
  __int64 **v3; // rdi
  int v5; // r15d
  __int64 *v7; // rbx
  unsigned __int64 v8; // r14
  __int64 v9; // rcx
  PRKPROCESS *v10; // rcx
  bool v11; // bp
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  VIDMM_PROCESS *v15; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  VIDMM_PROCESS *v20; // rcx
  _QWORD v21[12]; // [rsp+50h] [rbp-D8h] BYREF
  struct _KAPC_STATE v22; // [rsp+B0h] [rbp-78h] BYREF
  PRKPROCESS *v23; // [rsp+E0h] [rbp-48h]

  v3 = *a2;
  v5 = a3;
  v7 = **a2;
  v8 = *v7;
  if ( DXGPROCESS::GetCurrent() && (v9 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) != 0 )
  {
    v10 = *(PRKPROCESS **)(v9 + 8);
  }
  else
  {
    v10 = 0LL;
  }
  v23 = v10;
  VIDMM_PROCESS::SafeAttach(v10, &v22);
  v11 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v7 + 41, 0);
  v7[42] = (__int64)KeGetCurrentThread();
  if ( !*((_DWORD *)v3 + 17) )
  {
    WdLogSingleEntry1(1LL, (__int64)a2);
    WdLogGlobalForLineNumber = 22463;
    DxgkLogInternalTriageEvent(
      v18,
      0x40000LL,
      v19,
      (__int64)L"Trying to unlock an allocation that is not locked. pAlloc=0x%I64p",
      (__int64)a2,
      0LL,
      0LL,
      0LL);
LABEL_17:
    v7[42] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v7 + 41, 0);
    KeLeaveCriticalRegion();
    VIDMM_PROCESS::SafeDetach(v20, &v22);
    return 3221225485LL;
  }
  if ( v5 != (*((_BYTE *)v7 + 40) != 0) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 22469;
    goto LABEL_17;
  }
  _InterlockedDecrement((volatile signed __int32 *)v7 + 46);
  if ( !_InterlockedDecrement((volatile signed __int32 *)v3 + 17) )
  {
    if ( (*(_DWORD *)(v8 + 56) & 0x10) != 0 )
    {
      v17 = *(_QWORD *)(***a2 + 192);
      if ( v17 )
      {
        v11 = *(_DWORD *)(v17 + 32) != -1;
      }
    }
    else
    {
      UnmapFromSystemMemory((__int64 *)v3, v12, v13, v14);
    }
  }
  if ( !*((_DWORD *)v7 + 46) )
  {
    *((_BYTE *)v7 + 40) = 0;
  }
  v7[42] = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v7 + 41, 0);
  KeLeaveCriticalRegion();
  if ( v11 )
  {
    memset(v21, 0, 0x58uLL);
    LODWORD(v21[0]) = 129;
    v21[5] = v8;
    VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v21, 1);
  }
  VIDMM_PROCESS::SafeDetach(v15, &v22);
  return 0LL;
}
