/*
 * XREFs of CShellIconGlobalSettings_CreateInstance @ 0x180463200
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CShellIconGlobalSettings@@QEAA@XZ @ 0x180463164 (--0CShellIconGlobalSettings@@QEAA@XZ.c)
 *     ?Release@CShellIconGlobalSettings@@UEAAKXZ @ 0x1804631C0 (-Release@CShellIconGlobalSettings@@UEAAKXZ.c)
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
    v8 = QISearch(v6, &stru_1806582C0, a2, a3);
    CShellIconGlobalSettings::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
