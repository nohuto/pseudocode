/*
 * XREFs of wil::details::lambda_call__lambda_60d73b52757ccff8abd34fb69055d725___::_lambda_call__lambda_60d73b52757ccff8abd34fb69055d725___
 * Callers:
 *     _CAudioProcessor2::AddAPOInputConnection_::_1_::dtor$4
 *     _CAudioProcessor::AddAPOInputConnection_::_1_::dtor$4
 * Callees:
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall wil::details::lambda_call__lambda_60d73b52757ccff8abd34fb69055d725___::_lambda_call__lambda_60d73b52757ccff8abd34fb69055d725___(
        __int64 a1)
{
  unsigned __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(
             (_QWORD *)(**(_QWORD **)a1 + 120LL),
             **(_QWORD **)(a1 + 8));
  }
  return result;
}
