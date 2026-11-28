/*
 * XREFs of ?Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1803F4E70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumSetStg@@QEAA@PEBV0@@Z @ 0x1803F4900 (--0CEnumSetStg@@QEAA@PEBV0@@Z.c)
 *     ?Release@CEnumSetStg@@UEAAKXZ @ 0x1803F59A0 (-Release@CEnumSetStg@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumSetStg::Clone(CEnumSetStg *this, struct IEnumSTATPROPSETSTG **ppv)
{
  CEnumSetStg *v4; // rax
  CEnumSetStg *v5; // rbx
  unsigned int v6; // edi

  v4 = (CEnumSetStg *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = CEnumSetStg::CEnumSetStg(v4, this);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(
           v5,
           &`CEnumSetStg::QueryInterface'::`2'::qit,
           &GUID_0000013b_0000_0000_c000_000000000046,
           (void **)ppv);
    CEnumSetStg::Release(v5);
  }
  else
  {
    *ppv = 0LL;
    return (unsigned int)-2147287032;
  }
  return v6;
}
