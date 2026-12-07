/*
 * XREFs of PopDiagTraceUmpoAlpcProcessingError
 * Callers:
 *     PopUmpoProcessMessages
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void PopDiagTraceUmpoAlpcProcessingError()
{
  int v0; // r8d
  int v1; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v2[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+60h] [rbp-18h]
  int v5; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
  {
    v5 = 0;
    v3 = &v1;
    v1 = v0;
    v4 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E07710, &word_1400496AE, 0LL, 0LL, 3, v2);
  }
}
