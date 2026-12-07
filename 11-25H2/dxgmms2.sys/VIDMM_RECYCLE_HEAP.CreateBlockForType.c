/*
 * XREFs of ?CreateBlockForType@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_BLOCK@@_KE@Z
 * Callers:
 *     ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 * Callees:
 *     ??0VIDMM_RECYCLE_BLOCK@@QEAA@PEAVVIDMM_RECYCLE_HEAP@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 *     ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KE@Z
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_RECYCLE_BLOCK *__fastcall VIDMM_RECYCLE_HEAP::CreateBlockForType(
        VIDMM_RECYCLE_HEAP *this,
        ULONG_PTR a2,
        char a3)
{
  VIDMM_RECYCLE_BLOCK *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  VIDMM_RECYCLE_BLOCK *v10; // rax
  VIDMM_RECYCLE_BLOCK *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8

  v6 = (VIDMM_RECYCLE_BLOCK *)operator new(0x90uLL, 0x31316956u, POOL_FLAG_PAGED);
  if ( !v6 || (v10 = VIDMM_RECYCLE_BLOCK::VIDMM_RECYCLE_BLOCK(v6, this), (v11 = v10) == 0LL) )
  {
    _InterlockedIncrement(&dword_1400826D4);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 9311;
    DxgkLogInternalTriageEvent(
      v7,
      262145LL,
      v8,
      (__int64)L"Couldn't allocate a tracking structure for a new process heap block\n",
      9311LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  if ( *((_BYTE *)this + 16) )
  {
    a2 = (a2 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  }
  if ( (int)VIDMM_RECYCLE_BLOCK::Allocate(v10, a2, a3) < 0 )
  {
    _InterlockedIncrement(&dword_1400826D4);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 9329;
    DxgkLogInternalTriageEvent(
      v12,
      262145LL,
      v13,
      (__int64)L"Couldn't assign virtual address space for for a new process heap block\n",
      9329LL,
      0LL,
      0LL,
      0LL);
    VIDMM_RECYCLE_BLOCK::`scalar deleting destructor'(v11);
    return 0LL;
  }
  return v11;
}
