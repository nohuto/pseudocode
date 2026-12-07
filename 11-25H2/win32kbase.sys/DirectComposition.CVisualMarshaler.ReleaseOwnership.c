/*
 * XREFs of ?ReleaseOwnership@CVisualMarshaler@DirectComposition@@UEAA_NPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ??$ReplaceResource@VCResourceMarshaler@DirectComposition@@@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCResourceMarshaler@1@PEAV21@1@Z
 *     ?RemoveAllChildren@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEA_N@Z
 *     ?RemoveChild@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEAV12@PEA_N@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall DirectComposition::CVisualMarshaler::ReleaseOwnership(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2)
{
  int v2; // eax
  unsigned int v3; // edx
  bool result; // al

  v2 = *((_DWORD *)this + 4);
  *((_QWORD *)this + 24) = 0LL;
  v3 = v2 & 0xFFFFFFEF;
  result = (v2 & 0x10) != 0;
  *((_DWORD *)this + 4) = v3;
  return result;
}
