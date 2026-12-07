/*
 * XREFs of ?Close@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleObject_Close@CComControlBase@ATL@@QEAAJK@Z
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::Close(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = a1 - 200;
  if ( !a1 )
  {
    v2 = 64LL;
  }
  return ATL::CComControlBase::IOleObject_Close((ATL::CComControlBase *)v2, a2);
}
