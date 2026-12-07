/*
 * XREFs of ?Unlock2@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     VidMmUnlock
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     memset
 *     UnmapFromSystemMemory
 */

__int64 __fastcall VIDMM_GLOBAL::Unlock2(VIDMM_GLOBAL *this, __int64 ***a2)
{
  __int64 **v2; // rsi
  __int64 *v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  PRKPROCESS *v8; // rcx
  bool v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  VIDMM_PROCESS *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  VIDMM_PROCESS *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD v21[12]; // [rsp+50h] [rbp-D8h] BYREF
  struct _KAPC_STATE v22; // [rsp+B0h] [rbp-78h] BYREF
  PRKPROCESS *v23; // [rsp+E0h] [rbp-48h]

  v2 = *a2;
  v5 = **a2;
  v6 = *v5;
  if ( DXGPROCESS::GetCurrent() && (v7 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) != 0 )
  {
    v8 = *(PRKPROCESS **)(v7 + 8);
  }
  else
  {
    v8 = 0LL;
  }
  v23 = v8;
  VIDMM_PROCESS::SafeAttach(v8, &v22);
  v9 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v5 + 41, 0);
  v5[42] = (__int64)KeGetCurrentThread();
  if ( !*((_DWORD *)v2 + 17) )
  {
    WdLogSingleEntry1(1LL, (__int64)a2);
    WdLogGlobalForLineNumber = 22463;
    DxgkLogInternalTriageEvent(
      v19,
      0x40000LL,
      v20,
      (__int64)L"Trying to unlock an allocation that is not locked. pAlloc=0x%I64p",
      (__int64)a2,
      0LL,
      0LL,
      0LL);
    goto LABEL_17;
  }
  if ( !*((_BYTE *)v5 + 40) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 22469;
LABEL_17:
    v5[42] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v5 + 41, 0);
    KeLeaveCriticalRegion();
    VIDMM_PROCESS::SafeDetach(v17, &v22);
    return 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)v5 + 46);
  if ( !_InterlockedDecrement((volatile signed __int32 *)v2 + 17) )
  {
    if ( (*(_DWORD *)(v6 + 56) & 0x10) != 0 )
    {
      v18 = *(_QWORD *)(***a2 + 192);
      if ( v18 )
      {
        v9 = *(_DWORD *)(v18 + 32) != -1;
      }
    }
    else
    {
      UnmapFromSystemMemory((__int64 *)v2, v10, v11, v12);
    }
  }
  if ( !*((_DWORD *)v5 + 46) )
  {
    *((_BYTE *)v5 + 40) = 0;
  }
  v5[42] = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v5 + 41, 0);
  KeLeaveCriticalRegion();
  if ( v9 )
  {
    memset(v21, 0, 0x58uLL);
    LODWORD(v21[0]) = 129;
    v21[5] = v6;
    VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v21, 1);
  }
  VIDMM_PROCESS::SafeDetach(v13, &v22);
  if ( (byte_140082241 & 1) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v14, &EventUnlock2, v15, a2);
  }
  return 0LL;
}
