/*
 * XREFs of ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x18055F064
 * Callers:
 *     ?Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z @ 0x18055FC20 (-Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z.c)
 *     ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18055FD30 (-Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ @ 0x1801303C0 (--0CObjectSafety@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderItemVerb@@UEAAKXZ @ 0x18055FFC0 (-Release@CFolderItemVerb@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItemVerb_Create(struct CFolderItemVerbs *a1, int a2, struct FolderItemVerb **a3)
{
  unsigned int v6; // edi
  char *v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    CObjectSafety::CObjectSafety((CObjectSafety *)(v7 + 8));
    v8[7] = 0LL;
    v8[4] = &IID_FolderItemVerb;
    *((_DWORD *)v8 + 12) = 1;
    v8[5] = &LIBID_Shell32;
    *v8 = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
    *v9 = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
    v8[3] = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
    *((_DWORD *)v8 + 16) = 1;
    v8[9] = a1;
    *((_DWORD *)v8 + 20) = a2;
    _InterlockedAdd((volatile signed __int32 *)a1 + 20, 1u);
    v6 = QISearch(v8, &stru_18065AFD0, &GUID_08ec3e00_50b0_11cf_960c_0080c7f4ee85, (void **)a3);
    CFolderItemVerb::Release((CFolderItemVerb *)v8);
  }
  return v6;
}
