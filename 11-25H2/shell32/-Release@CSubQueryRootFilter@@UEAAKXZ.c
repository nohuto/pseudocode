/*
 * XREFs of ?Release@CSubQueryRootFilter@@UEAAKXZ @ 0x1804316C0
 * Callers:
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x180430198 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSubQueryRootFilter::Release(CSubQueryRootFilter *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CSubQueryRootFilter::`vftable';
    ILFree(*((LPITEMIDLIST *)this + 2));
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
