/*
 * XREFs of CSendToMenu_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSendToMenu@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CSendToMenu@@UEAAKXZ
 */

__int64 __fastcall CSendToMenu_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CSendToMenu *v6; // rax
  LPUNKNOWN *v8; // rax
  CSendToMenu *v9; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CSendToMenu *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = (LPUNKNOWN *)CSendToMenu::CSendToMenu(v6);
    v9 = (CSendToMenu *)v8;
    if ( v8 )
    {
      Interface = CSendToMenu::QueryInterface(v8, a2, a3);
      CSendToMenu::Release(v9);
    }
  }
  return Interface;
}
