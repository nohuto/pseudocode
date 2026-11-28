/*
 * XREFs of ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x180427C7C
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x18042B1E4 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CScopeTreeRootFilter@@QEAA@KW4SCOPE_DIALOG_OPTIONS@@@Z @ 0x180427820 (--0CScopeTreeRootFilter@@QEAA@KW4SCOPE_DIALOG_OPTIONS@@@Z.c)
 *     ?Initialize@CScopeTreeRootFilter@@QEAAJXZ @ 0x180428270 (-Initialize@CScopeTreeRootFilter@@QEAAJXZ.c)
 *     ?Release@CScopeTreeRootFilter@@UEAAKXZ @ 0x1804291E0 (-Release@CScopeTreeRootFilter@@UEAAKXZ.c)
 */

__int64 __fastcall CreateScopeTreeRootFilter(int a1, int a2, void **a3)
{
  LPVOID v6; // rax
  CScopeTreeRootFilter *v7; // rax
  CScopeTreeRootFilter *v8; // rdi
  HRESULT v9; // ebx

  *a3 = 0LL;
  v6 = operator new(0x20uLL);
  if ( v6
    && (v7 = (CScopeTreeRootFilter *)CScopeTreeRootFilter::CScopeTreeRootFilter((__int64)v6, a1, a2), (v8 = v7) != 0LL) )
  {
    v9 = CScopeTreeRootFilter::Initialize(v7);
    if ( v9 >= 0 )
      v9 = QISearch(v8, &stru_1806406F0, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, a3);
    CScopeTreeRootFilter::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
