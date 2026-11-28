/*
 * XREFs of ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805DABD0
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18019E51C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x1801D54E0 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPrivateIconSparseCallback@@QEAA@XZ @ 0x1805DAAAC (--0CPrivateIconSparseCallback@@QEAA@XZ.c)
 */

__int64 __fastcall CPrivateIconSparseCallback_CreateInstance(const struct _GUID *a1, void **a2)
{
  CPrivateIconSparseCallback *v3; // rax
  CPrivateIconSparseCallback *v4; // rax
  CDefFolderMenuCallback *v5; // rdi
  unsigned int v6; // ebx

  *a2 = 0LL;
  v3 = (CPrivateIconSparseCallback *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 && (v4 = CPrivateIconSparseCallback::CPrivateIconSparseCallback(v3), (v5 = v4) != 0LL) )
  {
    v6 = QISearch(v4, &stru_180629290, &GUID_08cb26cc_58eb_4712_b3dc_a96f8d17e04f, a2);
    CDefFolderMenuCallback::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
