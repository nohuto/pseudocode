/*
 * XREFs of CShellIconGlobalSettings_CreateInstance @ 0x1804571C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CShellIconGlobalSettings@@QEAA@XZ @ 0x180457124 (--0CShellIconGlobalSettings@@QEAA@XZ.c)
 *     ?Release@CShellIconGlobalSettings@@UEAAKXZ @ 0x180457180 (-Release@CShellIconGlobalSettings@@UEAAKXZ.c)
 */

__int64 __fastcall CShellIconGlobalSettings_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CShellIconGlobalSettings *v5; // rax
  CShellIconGlobalSettings *v6; // rax
  CShellIconGlobalSettings *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CShellIconGlobalSettings *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CShellIconGlobalSettings::CShellIconGlobalSettings(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &stru_180640E70, a2, a3);
    CShellIconGlobalSettings::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
