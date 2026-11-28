/*
 * XREFs of ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x1804300FC
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x180433664 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CScopeTreeRootFilter@@QEAA@KW4SCOPE_DIALOG_OPTIONS@@@Z @ 0x18042FCA0 (--0CScopeTreeRootFilter@@QEAA@KW4SCOPE_DIALOG_OPTIONS@@@Z.c)
 *     ?Initialize@CScopeTreeRootFilter@@QEAAJXZ @ 0x1804306F0 (-Initialize@CScopeTreeRootFilter@@QEAAJXZ.c)
 *     ?Release@CScopeTreeRootFilter@@UEAAKXZ @ 0x180431660 (-Release@CScopeTreeRootFilter@@UEAAKXZ.c)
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
      v9 = QISearch(v8, &stru_180657B40, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, a3);
    CScopeTreeRootFilter::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
