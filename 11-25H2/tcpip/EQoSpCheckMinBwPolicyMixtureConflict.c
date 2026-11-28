/*
 * XREFs of EQoSpCheckMinBwPolicyMixtureConflict @ 0x14016E344
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x14016E758 (EQoSpIncrementPolicyEpoch.c)
 * Callees:
 *     RtlULongLongMult @ 0x1401189E4 (RtlULongLongMult.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1401317EC (McTemplateK0_EtwWriteTransfer.c)
 */

NTSTATUS EQoSpCheckMinBwPolicyMixtureConflict()
{
  __int64 v0; // rbx
  ULONG TimeIncrement; // eax
  NTSTATUS v2; // eax
  ULONGLONG v3; // rcx
  bool v4; // sf
  NTSTATUS result; // eax
  ULONGLONG pullResult; // [rsp+30h] [rbp+8h] BYREF

  pullResult = 0LL;
  v0 = MEMORY[0xFFFFF78000000320];
  TimeIncrement = KeQueryTimeIncrement();
  v2 = RtlULongLongMult(v0 - EQoSpLastMinBwConflictCheckpoint, TimeIncrement, &pullResult);
  v3 = pullResult;
  v4 = v2 < 0;
  result = 711573504;
  if ( v4 )
    v3 = -1LL;
  if ( v3 >= 0xC92A69C000LL )
  {
    result = EQoSpPolicyWithMinBwCount;
    if ( EQoSpPolicyWithMinBwCount )
    {
      result = EQoSpPolicyWithMinBwCount;
      if ( EQoSpPolicyCount != EQoSpPolicyWithMinBwCount )
      {
        EQoSpLastMinBwConflictCheckpoint = v0;
        if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
          return McTemplateK0_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &MinBwMixWarning, 0LL);
      }
    }
  }
  return result;
}
