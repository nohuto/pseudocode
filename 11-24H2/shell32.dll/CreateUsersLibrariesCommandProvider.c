/*
 * XREFs of ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CUsersLibrariesCommandProvider@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ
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
