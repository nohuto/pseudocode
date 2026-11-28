/*
 * XREFs of ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803217BC
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180321900 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z @ 0x1801AE518 (--0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Release@CAdvancedDlgEventListener@@UEAAKXZ @ 0x1801C2790 (-Release@CAdvancedDlgEventListener@@UEAAKXZ.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget_CreateInstance(HWND a1, IID *riid, void **ppv)
{
  unsigned int v6; // edi
  CIDLDropTarget *v7; // rax
  CIDLDropTarget *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CIDLDropTarget *)operator new(0x60uLL);
  v8 = v7;
  if ( v7 )
  {
    CIDLDropTarget::CIDLDropTarget(v7, a1);
    *((_QWORD *)v8 + 10) = 0LL;
    *((_QWORD *)v8 + 11) = 0LL;
    *((_QWORD *)v8 + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)v8 = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
    v6 = QISearch(v8, &stru_18060E4C8, riid, ppv);
    CAdvancedDlgEventListener::Release(v8);
  }
  return v6;
}
