/*
 * XREFs of ?OpenSharedResourceHandle@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAX@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?GetSharedSystemResource@?$CSharedResourceMarshaler@VCManipulationTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEBVCSharedSystemResource@2@XZ
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?OpenSharedHandle@CSharedSystemResource@DirectComposition@@QEBAJKPEAPEAX@Z
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall DirectComposition::CApplicationChannel::OpenSharedResourceHandle(
        DirectComposition::CApplicationChannel *this,
        int a2,
        void **a3)
{
  struct DirectComposition::CResourceMarshaler *v4; // rax
  DirectComposition::CSharedSystemResource *SharedSystemResource; // rax
  __int64 v6; // rdx

  v4 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(this, a2);
  if ( !v4 )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL) == DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::GetSharedSystemResource )
  {
    SharedSystemResource = (DirectComposition::CSharedSystemResource *)DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::GetSharedSystemResource((__int64)v4);
  }
  else
  {
    SharedSystemResource = (DirectComposition::CSharedSystemResource *)(*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v4 + 72LL))(v4);
  }
  if ( SharedSystemResource )
  {
    return DirectComposition::CSharedSystemResource::OpenSharedHandle(SharedSystemResource, v6, a3);
  }
  else
  {
    return STATUS_NOT_SUPPORTED;
  }
}
