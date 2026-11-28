/*
 * XREFs of CSetShellForeground_CreateInstance @ 0x1801B2E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSetShellForeground@@UEAAKXZ @ 0x1801B0010 (-Release@CSetShellForeground@@UEAAKXZ.c)
 *     ??0CSetShellForeground@@QEAA@XZ @ 0x1801B2EB0 (--0CSetShellForeground@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSetShellForeground_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CSetShellForeground *v6; // rax
  CSetShellForeground *v7; // rax
  CSetShellForeground *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CSetShellForeground *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CSetShellForeground::CSetShellForeground(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CSetShellForeground::QueryInterface'::`2'::qit, a2, a3);
      CSetShellForeground::Release(v8);
    }
  }
  return v5;
}
