/*
 * XREFs of ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1803FDE84
 * Callers:
 *     ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1803FD3B0 (-Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumSetStg@@QEAA@XZ @ 0x1803FCDCC (--0CEnumSetStg@@QEAA@XZ.c)
 *     ?Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z @ 0x1803FD8A8 (-Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z.c)
 *     ?Release@CEnumSetStg@@UEAAKXZ @ 0x1803FDDC0 (-Release@CEnumSetStg@@UEAAKXZ.c)
 */

__int64 __fastcall SHCreateSetStgEnum(
        const struct _tagpropertykey *const *const a1,
        __int64 a2,
        struct IEnumSTATPROPSETSTG **a3)
{
  CEnumSetStg *v4; // rax
  CEnumSetStg *v5; // rax
  const struct _tagpropertykey *const *v6; // rdx
  CEnumSetStg *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v4 = (CEnumSetStg *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CEnumSetStg::CEnumSetStg(v4), (v7 = v5) != 0LL) )
  {
    v8 = CEnumSetStg::Initialize(v5, v6);
    if ( v8 >= 0 )
      v8 = QISearch(
             v7,
             &`CEnumSetStg::QueryInterface'::`2'::qit,
             &GUID_0000013b_0000_0000_c000_000000000046,
             (void **)a3);
    CEnumSetStg::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
