/*
 * XREFs of Endpoint_HaltedCompletionCode
 * Callers:
 *     Bulk_ProcessTransferEventWithED0
 *     Bulk_ProcessTransferEventWithED1
 *     Control_ProcessTransferEventWithED0
 *     Control_ProcessTransferEventWithED1
 *     Endpoint_TransferEventHandler
 * Callees:
 *     <none>
 */

bool __fastcall Endpoint_HaltedCompletionCode(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rcx
  bool result; // al

  result = 1;
  if ( (!_bittest64((const signed __int64 *)(*(_QWORD *)a1 + 736LL), 0x3Eu) || (_DWORD)a2 != 199)
    && ((*(_QWORD *)(*(_QWORD *)a1 + 744LL) & 0x20) == 0 || (_DWORD)a2 != 198) )
  {
    if ( (unsigned int)a2 > 0x24 )
    {
      return 0;
    }
    v2 = 0x150000045CLL;
    if ( !_bittest64(&v2, a2) )
    {
      return 0;
    }
  }
  return result;
}
