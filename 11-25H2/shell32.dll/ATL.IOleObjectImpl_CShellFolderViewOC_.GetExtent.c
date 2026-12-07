/*
 * XREFs of ?GetExtent@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetExtent(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v4; // rax

  if ( a2 != 1 )
  {
    return 2147500037LL;
  }
  if ( !a3 )
  {
    return 2147500035LL;
  }
  v4 = a1 - 136;
  if ( !a1 )
  {
    v4 = 128LL;
  }
  *a3 = *(_QWORD *)v4;
  return 0LL;
}
