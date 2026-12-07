/*
 * XREFs of ?ReleaseAllReferences@?$CSharedResourceMarshaler@VCMatrixTransform3DMarshaler@DirectComposition@@$01@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CLayoutSynchronizationInfo@DirectComposition@@UEBAXXZ
 */

void __fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CMatrixTransform3DMarshaler,2>::ReleaseAllReferences(
        __int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 136);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 36) = 0;
    DirectComposition::CLayoutSynchronizationInfo::Release(*(DirectComposition::CLayoutSynchronizationInfo **)(a1 + 136));
    *(_QWORD *)(a1 + 136) = 0LL;
  }
}
