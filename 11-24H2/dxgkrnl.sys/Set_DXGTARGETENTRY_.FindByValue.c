/*
 * XREFs of ?FindByValue@?$Set@VDXGTARGETENTRY@@@@QEBAPEAVDXGTARGETENTRY@@QEBV2@@Z
 * Callers:
 *     ?Add@?$Set@VDXGTARGETENTRY@@@@QEAAEQEAVDXGTARGETENTRY@@@Z
 *     ?Remove@?$Set@VDXGTARGETENTRY@@@@QEAAPEAVDXGTARGETENTRY@@QEBV2@@Z
 *     ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 * Callees:
 *     ??9DXGTARGETENTRY@@QEBA_NAEBV0@@Z
 */

__int64 __fastcall Set<DXGTARGETENTRY>::FindByValue(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v7; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == a1 + 24 )
  {
    return 0LL;
  }
  v3 = v2 - 8;
  while ( v3 )
  {
    if ( !DXGTARGETENTRY::operator!=((_DWORD *)v3, a2) )
    {
      break;
    }
    v7 = *(_QWORD *)(v3 + 8);
    v3 = v7 - 8;
    if ( v7 == v5 )
    {
      v3 = v4;
    }
  }
  return v3;
}
