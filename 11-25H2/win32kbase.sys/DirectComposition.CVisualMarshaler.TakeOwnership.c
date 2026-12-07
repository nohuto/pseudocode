/*
 * XREFs of ?TakeOwnership@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ??$ReplaceResource@VCResourceMarshaler@DirectComposition@@@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCResourceMarshaler@1@PEAV21@1@Z
 *     ?AddChild@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEAV12@H1PEA_N@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::TakeOwnership(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        struct DirectComposition::CResourceMarshaler *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 24) )
  {
    return 3221225485LL;
  }
  *((_QWORD *)this + 24) = a3;
  return result;
}
