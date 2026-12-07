/*
 * XREFs of wil::details::lambda_call__lambda_861696dff2ba2cee206248c27b0a9d72___::_lambda_call__lambda_861696dff2ba2cee206248c27b0a9d72___
 * Callers:
 *     _CAudioProcessor::ActivateAPO_::_1_::dtor$5
 * Callees:
 *     ?Find@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@AEBQEAVCAPONode@@PEAU3@@Z
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 */

void __fastcall wil::details::lambda_call__lambda_861696dff2ba2cee206248c27b0a9d72___::_lambda_call__lambda_861696dff2ba2cee206248c27b0a9d72___(
        __int64 a1)
{
  __int64 *v1; // rax
  __int64 **v2; // r10

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = (__int64 *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(**(__int64 *****)a1, *(_QWORD ***)(a1 + 8));
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(v2, v1);
  }
}
