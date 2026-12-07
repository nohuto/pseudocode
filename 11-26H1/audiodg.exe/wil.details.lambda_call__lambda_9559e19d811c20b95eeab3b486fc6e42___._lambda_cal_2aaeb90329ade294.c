/*
 * XREFs of wil::details::lambda_call__lambda_9559e19d811c20b95eeab3b486fc6e42___::_lambda_call__lambda_9559e19d811c20b95eeab3b486fc6e42___
 * Callers:
 *     _CAudioProcessor2::AddAPOOutputConnection_::_1_::dtor$4
 *     _CAudioProcessor::AddAPOOutputConnection_::_1_::dtor$4
 * Callees:
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 */

unsigned __int64 __fastcall wil::details::lambda_call__lambda_9559e19d811c20b95eeab3b486fc6e42___::_lambda_call__lambda_9559e19d811c20b95eeab3b486fc6e42___(
        __int64 a1)
{
  unsigned __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(
             (_QWORD *)(**(_QWORD **)a1 + 152LL),
             **(_QWORD **)(a1 + 8));
  }
  return result;
}
