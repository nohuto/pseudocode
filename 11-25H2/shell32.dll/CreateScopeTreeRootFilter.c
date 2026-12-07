/*
 * XREFs of ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ
 * Callees:
 *     ??0CScopeTreeRootFilter@@QEAA@KW4SCOPE_DIALOG_OPTIONS@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CScopeTreeRootFilter@@QEAAJXZ
 *     ?Release@CScopeTreeRootFilter@@UEAAKXZ
 */

__int64 __fastcall CreateScopeTreeRootFilter(int a1, int a2, void **a3)
{
  LPVOID v6; // rax
  void **v7; // rax
  void **v8; // rdi
  int v9; // ebx

  *a3 = 0LL;
  v6 = operator new(0x20uLL);
  if ( v6 && (v7 = (void **)CScopeTreeRootFilter::CScopeTreeRootFilter((__int64)v6, a1, a2), (v8 = v7) != 0LL) )
  {
    v9 = CScopeTreeRootFilter::Initialize(v7);
    if ( v9 >= 0 )
    {
      v9 = QISearch(v8, &stru_180657B40, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, a3);
    }
    CScopeTreeRootFilter::Release((CScopeTreeRootFilter *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
