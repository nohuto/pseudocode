/*
 * XREFs of ?vDeleteREGION@REGION@@AEAAXAEBVRustAutoHotpatchLockSH@@@Z
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 *     ?bCompute@DC@@QEAAHXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall REGION::vDeleteREGION(REGION *this, const struct RustAutoHotpatchLockSH *a2, __int64 a3, __int64 a4)
{
  struct REGION_CORE *v5; // rdx
  __int64 v6; // rsi
  struct REGION_CORE *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int sizeScanAlloc; // eax
  struct REGION_CORE *v11; // rdx
  REGION_CORE *v12; // rcx
  char *pScan; // rax
  __int64 v14; // r8
  char *v15; // rax

  v6 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  if ( this && this != *(REGION **)(v6 + 4160) )
  {
    if ( qword_1402AEA78 )
    {
      (*(void (__fastcall **)(char *))(*qword_1402AEA78 + 152LL))((char *)this + 24);
    }
    else if ( REGION_CORE::get_pScan((REGION *)((char *)this + 24), v5) )
    {
      sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION *)((char *)this + 24));
      v12 = (REGION *)((char *)this + 24);
      if ( sizeScanAlloc == 112 )
      {
        pScan = (char *)REGION_CORE::get_pScan(v12, v11);
        Win32FreeToPagedLookasideListImpl(*(char **)(v6 + 4136), pScan, v14);
      }
      else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v12) > 0x70 )
      {
        v15 = (char *)REGION_CORE::get_pScan((REGION *)((char *)this + 24), v7);
        GreDeleteFastMutex(v15);
      }
      *((_QWORD *)this + 3) = 0LL;
    }
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(this, (__int64)v7, v8, v9);
  }
}
