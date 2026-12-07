/*
 * XREFs of Endpoint_AreTransfersPending
 * Callers:
 *     Endpoint_SM_ShouldReconfigureEndpointOnResetWhenNotHalted
 *     ESM_CheckingIfEndpointCanBeResetAfterHalt
 * Callees:
 *     TR_AreTransfersPending
 */

char __fastcall Endpoint_AreTransfersPending(__int64 a1, __int64 a2)
{
  unsigned int i; // ebx
  __int64 v4; // r8

  if ( !*(_BYTE *)(a1 + 41) )
  {
    return TR_AreTransfersPending(*(_QWORD *)(a1 + 96), a2);
  }
  for ( i = 1; ; ++i )
  {
    v4 = *(_QWORD *)(a1 + 152);
    if ( i > *(_DWORD *)(v4 + 8) )
    {
      break;
    }
    if ( (unsigned __int8)TR_AreTransfersPending(*(_QWORD *)(v4 + 104LL * (i - 1) + 48), i - 1) )
    {
      return 1;
    }
  }
  return 0;
}
