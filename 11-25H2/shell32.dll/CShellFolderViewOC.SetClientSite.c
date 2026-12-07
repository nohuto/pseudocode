/*
 * XREFs of ?SetClientSite@CShellFolderViewOC@@UEAAJPEAUIOleClientSite@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIOleClientSite@@@Z
 */

// attributes: thunk
__int64 __fastcall CShellFolderViewOC::SetClientSite(__int64 this, struct IUnknown *a2)
{
  return ATL::IOleObjectImpl<CShellFolderViewOC>::SetClientSite(this, a2);
}
