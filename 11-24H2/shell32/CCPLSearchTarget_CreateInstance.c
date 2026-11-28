/*
 * XREFs of CCPLSearchTarget_CreateInstance @ 0x18035FF00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CCPLSearchTarget@@AEAA@XZ @ 0x1801D5534 (--0CCPLSearchTarget@@AEAA@XZ.c)
 *     ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x18035EA50 (-Release@CCPLSearchTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CCPLSearchTarget_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CCPLSearchTarget *v5; // rax
  CCPLSearchTarget *v6; // rax
  CCPLSearchTarget *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CCPLSearchTarget *)operator new(0x18uLL);
  if ( v5 && (v6 = CCPLSearchTarget::CCPLSearchTarget(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &`CCPLSearchTarget::QueryInterface'::`2'::qit, a2, a3);
    CCPLSearchTarget::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
