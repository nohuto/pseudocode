/*
 * XREFs of ?Release@CRunDlg@@UEAAKXZ @ 0x1802B8410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRunDlg@@AEAA@XZ @ 0x1802B3034 (--1CRunDlg@@AEAA@XZ.c)
 */

__int64 __fastcall CRunDlg::Release(CRunDlg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRunDlg::~CRunDlg(this);
    operator delete(this, (const struct std::nothrow_t *)0x158);
  }
  return v2;
}
