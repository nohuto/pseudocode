/*
 * XREFs of ?ReleaseAllReferences@?$CSharedResourceMarshaler@VCResourceMarshaler@DirectComposition@@$0A@@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CLayoutSynchronizationInfo@DirectComposition@@UEBAXXZ
 */

void __fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CResourceMarshaler,0>::ReleaseAllReferences(
        __int64 a1)
{
  DirectComposition::CLayoutSynchronizationInfo *v2; // rcx

  v2 = *(DirectComposition::CLayoutSynchronizationInfo **)(a1 + 56);
  if ( v2 )
  {
    DirectComposition::CLayoutSynchronizationInfo::Release(v2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
}
