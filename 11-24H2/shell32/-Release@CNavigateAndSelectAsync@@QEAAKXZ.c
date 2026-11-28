/*
 * XREFs of ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x180422E00
 * Callers:
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180422908 (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1804230F4 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x1804234C0 (-s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNavigateAndSelectAsync@@AEAA@XZ @ 0x1804225FC (--1CNavigateAndSelectAsync@@AEAA@XZ.c)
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
