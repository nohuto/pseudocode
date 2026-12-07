/*
 * XREFs of CmpLogUnsupportedOperation
 * Callers:
 *     CmpCreateChild
 *     CmpDoParseKey
 *     CmpPerformUnloadKey
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 *     NtCompactKeys
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpSendUnsupportedOperationTelemetryEvent
 */

void __fastcall CmpLogUnsupportedOperation(unsigned int a1)
{
  unsigned int v2; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v3[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  if ( _InterlockedIncrement(&CmpUnsupportedOperationHits[a1]) == 0x7FFFFFFF
    && _InterlockedExchange(&CmpUnsupportedOperationHits[a1], 0) )
  {
    CmpSendUnsupportedOperationTelemetryEvent(a1);
  }
  if ( (unsigned int)dword_140E09FD8 > 5 )
  {
    v6 = 0;
    v4 = (int *)&v2;
    v2 = a1;
    v5 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, byte_140057813, 0LL, 0LL, 3, v3);
  }
}
