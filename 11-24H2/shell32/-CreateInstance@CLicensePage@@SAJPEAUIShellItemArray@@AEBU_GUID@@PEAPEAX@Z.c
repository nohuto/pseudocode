/*
 * XREFs of ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x18040953C
 * Callers:
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180408EA0 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CLicensePage@@AEAA@XZ @ 0x180408B84 (--0CLicensePage@@AEAA@XZ.c)
 *     ?Release@CLicensePage@@UEAAKXZ @ 0x180409C40 (-Release@CLicensePage@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLicensePage::CreateInstance(struct IShellItemArray *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // edi
  CLicensePage *v6; // rax
  CLicensePage *v7; // rax
  CLicensePage *v8; // rbx

  v5 = -2147024882;
  v6 = (CLicensePage *)operator new(0x20uLL);
  if ( v6 )
  {
    v7 = CLicensePage::CLicensePage(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, char *))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             (char *)v7 + 24);
      if ( v5 >= 0 )
        v5 = QISearch(v8, &`CLicensePage::QueryInterface'::`2'::qit, &GUID_000214e9_0000_0000_c000_000000000046, a3);
      CLicensePage::Release(v8);
    }
  }
  return (unsigned int)v5;
}
