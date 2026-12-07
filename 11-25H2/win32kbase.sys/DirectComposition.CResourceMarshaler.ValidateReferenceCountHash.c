/*
 * XREFs of ?ValidateReferenceCountHash@CResourceMarshaler@DirectComposition@@AEAAXXZ
 * Callers:
 *     ??$ReplaceResource@VCResourceMarshaler@DirectComposition@@@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCResourceMarshaler@1@PEAV21@1@Z
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?ReleaseAllResources@CApplicationChannel@DirectComposition@@QEAAXPEA_N@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAAJI@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 *     ?TranslateMilCommandBatchHandle@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(
        DirectComposition::CResourceMarshaler *this)
{
  if ( *((_DWORD *)this + 5) != (*((_DWORD *)this + 6) ^ ~(_DWORD)this) )
  {
    KeBugCheck(0xC000A003);
  }
}
