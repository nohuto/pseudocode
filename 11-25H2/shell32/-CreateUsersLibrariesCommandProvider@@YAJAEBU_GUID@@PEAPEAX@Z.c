/*
 * XREFs of ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180328DF8
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180328E90 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x1801D54E0 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??0CUsersLibrariesCommandProvider@@QEAA@XZ @ 0x180328C2C (--0CUsersLibrariesCommandProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CreateUsersLibrariesCommandProvider(IID *riid, void **ppv)
{
  unsigned int v4; // ebx
  CUsersLibrariesCommandProvider *v5; // rax
  CUsersLibrariesCommandProvider *v6; // rax
  CDefFolderMenuCallback *v7; // rdi

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CUsersLibrariesCommandProvider *)operator new(0x10uLL);
  if ( v5 )
  {
    v6 = CUsersLibrariesCommandProvider::CUsersLibrariesCommandProvider(v5);
    v7 = v6;
    if ( v6 )
    {
      v4 = QISearch(v6, &`CUsersLibrariesCommandProvider::QueryInterface'::`2'::qit, riid, ppv);
      CDefFolderMenuCallback::Release(v7);
    }
  }
  return v4;
}
