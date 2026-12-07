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

void __fastcall REGION::vDeleteREGION(REGION *this, const struct RustAutoHotpatchLockSH *a2)
{
  struct REGION_CORE *v3; // rdx
  __int64 v4; // rsi
  int sizeScanAlloc; // eax
  struct REGION_CORE *v6; // rdx
  REGION_CORE *v7; // rcx
  char *pScan; // rax
  __int64 v9; // r8
  struct REGION_CORE *v10; // rdx
  char *v11; // rax

  v4 = *(_QWORD *)(W32GetSessionState(this) + 88);
  if ( this && this != *(REGION **)(v4 + 4160) )
  {
    if ( qword_1402ADA58 )
    {
      (*(void (__fastcall **)(char *))(*qword_1402ADA58 + 152LL))((char *)this + 24);
    }
    else if ( REGION_CORE::get_pScan((REGION *)((char *)this + 24), v3) )
    {
      sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION *)((char *)this + 24));
      v7 = (REGION *)((char *)this + 24);
      if ( sizeScanAlloc == 112 )
      {
        pScan = (char *)REGION_CORE::get_pScan(v7, v6);
        Win32FreeToPagedLookasideListImpl(*(char **)(v4 + 4136), pScan, v9);
      }
      else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v7) > 0x70 )
      {
        v11 = (char *)REGION_CORE::get_pScan((REGION *)((char *)this + 24), v10);
        GreDeleteFastMutex(v11);
      }
      *((_QWORD *)this + 3) = 0LL;
    }
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(this);
  }
}
