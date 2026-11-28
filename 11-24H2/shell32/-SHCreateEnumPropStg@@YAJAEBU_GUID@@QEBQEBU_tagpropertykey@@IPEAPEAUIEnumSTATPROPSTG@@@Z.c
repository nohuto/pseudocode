/*
 * XREFs of ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x18022311C
 * Callers:
 *     ?Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1800C61A0 (-Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ??0CEnumPropStg@@QEAA@XZ @ 0x1802231D0 (--0CEnumPropStg@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CEnumPropStg@@QEAAJAEBU_GUID@@QEBQEBU_tagpropertykey@@I@Z @ 0x1803F53C4 (-Initialize@CEnumPropStg@@QEAAJAEBU_GUID@@QEBQEBU_tagpropertykey@@I@Z.c)
 *     ?Release@CEnumPropStg@@UEAAKXZ @ 0x1803F5950 (-Release@CEnumPropStg@@UEAAKXZ.c)
 */

__int64 __fastcall SHCreateEnumPropStg(
        const struct _GUID *a1,
        const struct _tagpropertykey *const *a2,
        unsigned int a3,
        struct IEnumSTATPROPSTG **ppv)
{
  CEnumPropStg *v8; // rax
  CEnumPropStg *v9; // rax
  CEnumPropStg *v10; // rdi
  HRESULT v11; // ebx

  *ppv = 0LL;
  v8 = (CEnumPropStg *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = CEnumPropStg::CEnumPropStg(v8), (v10 = v9) != 0LL) )
  {
    v11 = CEnumPropStg::Initialize(v9, a1, a2, a3);
    if ( v11 >= 0 )
      v11 = QISearch(
              v10,
              &`CEnumPropStg::QueryInterface'::`2'::qit,
              &GUID_00000139_0000_0000_c000_000000000046,
              (void **)ppv);
    CEnumPropStg::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
