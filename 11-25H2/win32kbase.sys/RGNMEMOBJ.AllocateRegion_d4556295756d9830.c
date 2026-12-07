/*
 * XREFs of ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 * Callers:
 *     ??0RGNMEMOBJ@@QEAA@AEBVRustAutoHotpatchLockSH@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@AEBVRustAutoHotpatchLockSH@@@Z
 *     ?bCompute@DC@@QEAAHXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXAEBVRustAutoHotpatchLockSH@@K@Z
 * Callees:
 *     ??$AllocateIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAPEAXXZ
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 *     ?vDeleteREGION@REGION@@AEAAXAEBVRustAutoHotpatchLockSH@@@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 *     _guard_dispatch_icall
 *     PALLOCNOZ
 */

struct REGION *__fastcall RGNMEMOBJ::AllocateRegion(
        const struct RustAutoHotpatchLockSH *a1,
        __int64 NumberOfBytes,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v6; // rax
  REGION *v7; // rsi
  const struct REGION_CORE *v8; // r14
  REGION_CORE *v9; // rcx
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  struct REGION_CORE *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 SessionState; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  void *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9

  v4 = NumberOfBytes;
  v6 = AllocateIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>((__int64)a1, NumberOfBytes, a3, a4);
  v7 = (REGION *)v6;
  if ( !v6 )
  {
    return v7;
  }
  v8 = (const struct REGION_CORE *)(v6 + 24);
  v9 = (REGION_CORE *)(v6 + 24);
  if ( qword_1402AEA78 )
  {
    v10 = *qword_1402AEA78;
    v11 = (*(__int64 (__fastcall **)(REGION_CORE *, _QWORD))(*qword_1402AEA78 + 144LL))(v9, v4);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v10 + 48), v8);
    if ( !v11 )
    {
      REGION::vDeleteREGION(v7, a1, v12, v13);
      return 0LL;
    }
    return v7;
  }
  REGION_CORE::set_sizeScan(v9, 0LL);
  REGION_CORE::set_sizeScanAlloc(v8, v4);
  if ( v4 == 112 )
  {
    SessionState = W32GetSessionState(v15, v14, v16, v17);
    v21 = Win32AllocateFromPagedLookasideListImpl(*(char **)(*(_QWORD *)(SessionState + 88) + 4136LL), v19, v20);
  }
  else
  {
    if ( v4 <= 0x70 )
    {
      goto LABEL_10;
    }
    v21 = PALLOCNOZ(v4, 1852011335LL, v16);
  }
  *(_QWORD *)v8 = v21;
LABEL_10:
  if ( !REGION_CORE::get_pScan(v8, v14) )
  {
    REGION::vDeleteREGION(v7, v22, v23, v24);
    return 0LL;
  }
  return v7;
}
