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

struct REGION *__fastcall RGNMEMOBJ::AllocateRegion(const struct RustAutoHotpatchLockSH *a1, SIZE_T NumberOfBytes)
{
  unsigned int v2; // ebx
  __int64 v4; // rax
  REGION *v5; // rsi
  const struct REGION_CORE *v6; // r14
  REGION_CORE *v7; // rcx
  __int64 v8; // rdi
  int v9; // ebx
  struct REGION_CORE *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 SessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  void *v16; // rax

  v2 = NumberOfBytes;
  v4 = AllocateIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>((__int64)a1);
  v5 = (REGION *)v4;
  if ( !v4 )
  {
    return v5;
  }
  v6 = (const struct REGION_CORE *)(v4 + 24);
  v7 = (REGION_CORE *)(v4 + 24);
  if ( qword_1402ADA58 )
  {
    v8 = *qword_1402ADA58;
    v9 = (*(__int64 (__fastcall **)(REGION_CORE *, _QWORD))(*qword_1402ADA58 + 144LL))(v7, v2);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v8 + 48), v6);
    if ( !v9 )
    {
      REGION::vDeleteREGION(v5, a1);
      return 0LL;
    }
    return v5;
  }
  REGION_CORE::set_sizeScan(v7, 0LL);
  REGION_CORE::set_sizeScanAlloc(v6, v2);
  if ( v2 == 112 )
  {
    SessionState = W32GetSessionState(v11);
    v16 = Win32AllocateFromPagedLookasideListImpl(*(char **)(*(_QWORD *)(SessionState + 88) + 4136LL), v14, v15);
  }
  else
  {
    if ( v2 <= 0x70 )
    {
      goto LABEL_10;
    }
    v16 = PALLOCNOZ(v2, 1852011335LL, v12);
  }
  *(_QWORD *)v6 = v16;
LABEL_10:
  if ( !REGION_CORE::get_pScan(v6, v10) )
  {
    REGION::vDeleteREGION(v5);
    return 0LL;
  }
  return v5;
}
