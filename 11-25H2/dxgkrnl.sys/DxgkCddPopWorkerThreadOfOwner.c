/*
 * XREFs of ?DxgkCddPopWorkerThreadOfOwner@@YAXQEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopWorkerThreadOfExclusiveOwner@DXGADAPTER@@AEAAXXZ
 */

void __fastcall DxgkCddPopWorkerThreadOfOwner(PERESOURCE *a1, PERESOURCE *a2)
{
  if ( a1 )
  {
    DXGADAPTER::PopWorkerThreadOfExclusiveOwner(a1);
  }
  if ( a2 )
  {
    if ( a1 != a2 )
    {
      DXGADAPTER::PopWorkerThreadOfExclusiveOwner(a2);
    }
  }
}
