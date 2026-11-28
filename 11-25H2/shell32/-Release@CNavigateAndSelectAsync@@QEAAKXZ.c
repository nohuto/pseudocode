/*
 * XREFs of ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x18042B280
 * Callers:
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18042AD88 (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x18042B574 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x18042B940 (-s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNavigateAndSelectAsync@@AEAA@XZ @ 0x18042AA7C (--1CNavigateAndSelectAsync@@AEAA@XZ.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::Release(CNavigateAndSelectAsync *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CNavigateAndSelectAsync::~CNavigateAndSelectAsync(this);
    operator delete(this, (const struct std::nothrow_t *)0xC);
  }
  return v2;
}
