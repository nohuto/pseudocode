/*
 * XREFs of CAutoPlayVerb_CreateInstance @ 0x1803019F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x1801DAF70 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??0CAutoPlayVerb@@QEAA@XZ @ 0x1802F704C (--0CAutoPlayVerb@@QEAA@XZ.c)
 */

__int64 __fastcall CAutoPlayVerb_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CAutoPlayVerb *v6; // rax
  CAutoPlayVerb *v7; // rax
  CDefFolderMenuCallback *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoPlayVerb *)operator new(0x10uLL);
  if ( v6 )
  {
    v7 = CAutoPlayVerb::CAutoPlayVerb(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CAutoPlayVerb::QueryInterface'::`2'::qit, a2, a3);
      CDefFolderMenuCallback::Release(v8);
    }
  }
  return v5;
}
