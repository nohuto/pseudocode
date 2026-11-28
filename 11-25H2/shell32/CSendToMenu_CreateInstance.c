/*
 * XREFs of CSendToMenu_CreateInstance @ 0x1800A8610
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSendToMenu@@QEAA@XZ @ 0x1800A87B4 (--0CSendToMenu@@QEAA@XZ.c)
 *     ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A9090 (-QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x1800A9150 (-Release@CSendToMenu@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSendToMenu_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CSendToMenu *v6; // rax
  CSendToMenu *v8; // rax
  CSendToMenu *v9; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CSendToMenu *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CSendToMenu::CSendToMenu(v6);
    v9 = v8;
    if ( v8 )
    {
      Interface = CSendToMenu::QueryInterface(v8, a2, a3);
      CSendToMenu::Release(v9);
    }
  }
  return Interface;
}
