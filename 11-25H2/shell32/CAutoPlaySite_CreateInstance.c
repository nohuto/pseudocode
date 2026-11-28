/*
 * XREFs of CAutoPlaySite_CreateInstance @ 0x18040471C
 * Callers:
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x180402230 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??0CAutoPlaySite@@QEAA@XZ @ 0x1803FEED8 (--0CAutoPlaySite@@QEAA@XZ.c)
 *     ?Release@CAutoPlaySite@@UEAAKXZ @ 0x180402B40 (-Release@CAutoPlaySite@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoPlaySite_CreateInstance(const WCHAR *a1, __int64 a2, void **a3)
{
  int v5; // ebx
  CAutoPlaySite *v6; // rax
  CAutoPlaySite *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  CAutoPlaySite *v10; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoPlaySite *)operator new(0x20uLL);
  if ( v6 )
  {
    v7 = CAutoPlaySite::CAutoPlaySite(v6);
    v10 = v7;
    if ( v7 )
    {
      if ( !a1 || (v5 = _AllocString<CTCoAllocPolicy>(v9, v8, a1, (char **)v7 + 3), v5 >= 0) )
        v5 = QISearch(v10, &`CAutoPlaySite::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, a3);
      CAutoPlaySite::Release(v10);
    }
  }
  return (unsigned int)v5;
}
