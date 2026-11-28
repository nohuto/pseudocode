/*
 * XREFs of CCopyHook_CreateInstance @ 0x180275430
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCopyHook@@UEAAKXZ @ 0x1801C2FA0 (-Release@CCopyHook@@UEAAKXZ.c)
 *     ??0CCopyHook@@QEAA@XZ @ 0x1802752C0 (--0CCopyHook@@QEAA@XZ.c)
 */

__int64 __fastcall CCopyHook_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCopyHook *v6; // rax
  CCopyHook *v7; // rax
  CCopyHook *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCopyHook *)operator new(0x14uLL);
  if ( v6 )
  {
    v7 = CCopyHook::CCopyHook(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CCopyHook::QueryInterface'::`2'::qit, a2, a3);
      CCopyHook::Release(v8);
    }
  }
  return v5;
}
