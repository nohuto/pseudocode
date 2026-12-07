/*
 * XREFs of ?GetSharedSystemResource@?$CSharedResourceMarshaler@VCManipulationTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEBVCSharedSystemResource@2@XZ
 * Callers:
 *     ?OpenSharedResourceHandle@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::GetSharedSystemResource(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 128);
}
