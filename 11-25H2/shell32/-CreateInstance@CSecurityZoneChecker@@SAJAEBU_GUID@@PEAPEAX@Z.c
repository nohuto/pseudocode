/*
 * XREFs of ?CreateInstance@CSecurityZoneChecker@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802244F8
 * Callers:
 *     CSecurityZoneChecker_CreateInstance @ 0x1802304A0 (CSecurityZoneChecker_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CSecurityZoneChecker@@AEAA@XZ @ 0x180224584 (--0CSecurityZoneChecker@@AEAA@XZ.c)
 *     ?Release@CSecurityZoneChecker@@UEAAKXZ @ 0x18045A820 (-Release@CSecurityZoneChecker@@UEAAKXZ.c)
 */

__int64 __fastcall CSecurityZoneChecker::CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // ebx
  CSecurityZoneChecker *v5; // rax
  CSecurityZoneChecker *v6; // rax
  CSecurityZoneChecker *v7; // rdi

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CSecurityZoneChecker *)operator new(0x10uLL);
  if ( v5 )
  {
    v6 = CSecurityZoneChecker::CSecurityZoneChecker(v5);
    v7 = v6;
    if ( v6 )
    {
      v4 = QISearch(v6, &`CSecurityZoneChecker::QueryInterface'::`2'::qit, riid, ppv);
      CSecurityZoneChecker::Release(v7);
    }
  }
  return v4;
}
