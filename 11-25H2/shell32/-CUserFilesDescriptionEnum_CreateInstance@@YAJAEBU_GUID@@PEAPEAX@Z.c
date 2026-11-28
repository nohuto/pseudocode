/*
 * XREFs of ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AB210
 * Callers:
 *     ?QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803AD9D0 (-QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CUserFilesDescriptionEnum@@UEAAKXZ @ 0x1803ADAF0 (-Release@CUserFilesDescriptionEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum_CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  CUserFilesDescriptionEnum *v5; // rax
  CUserFilesDescriptionEnum *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CUserFilesDescriptionEnum *)operator new(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CUserFilesDescriptionEnum::`vftable';
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    v4 = QISearch(v5, &`CUserFilesDescriptionEnum::QueryInterface'::`2'::qit, riid, ppv);
    CUserFilesDescriptionEnum::Release(v6);
  }
  return v4;
}
