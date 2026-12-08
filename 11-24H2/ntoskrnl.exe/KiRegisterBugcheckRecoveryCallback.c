/*
 * XREFs of KiRegisterBugcheckRecoveryCallback
 * Callers:
 *     KeRegisterBugCheckReasonCallback
 * Callees:
 *     KeInsertQueueDpc
 */

char __fastcall KiRegisterBugcheckRecoveryCallback(PKBUGCHECK_REASON_CALLBACK_RECORD a1)
{
  signed __int32 v1; // eax

  if ( a1->Reason == 1023 )
  {
    v1 = _InterlockedIncrement(&KiRecoveryCallbackCount);
    if ( v1 == 1 )
    {
      LOBYTE(v1) = (_BYTE)KiPristineTriageDump;
      if ( !KiPristineTriageDump )
      {
        LOBYTE(v1) = KeInsertQueueDpc(&KiPristineTriageDumpAllocationDpc, 0LL, 0LL);
      }
    }
  }
  return v1;
}
