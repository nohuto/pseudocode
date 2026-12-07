/*
 * XREFs of ?SetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIOleClientSite@@@Z
 * Callers:
 *     ?SetClientSite@CShellFolderViewOC@@UEAAJPEAUIOleClientSite@@@Z
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::SetClientSite(__int64 a1, struct IUnknown *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi

  v2 = a1 - 168;
  if ( !a1 )
  {
    v2 = 96LL;
  }
  ATL::AtlComPtrAssign((struct IUnknown **)v2, a2);
  v4 = a1 - 152;
  if ( !a1 )
  {
    v4 = 112LL;
  }
  if ( *(_QWORD *)v4 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
  }
  *(_QWORD *)v4 = 0LL;
  if ( *(_QWORD *)v2 )
  {
    (***(void (__fastcall ****)(_QWORD, GUID *, __int64))v2)(*(_QWORD *)v2, &IID_IDispatch, v4);
  }
  return 0LL;
}
