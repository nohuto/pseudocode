/*
 * XREFs of EtwWriteKMSecurityEvent
 * Callers:
 *     AdtpWriteToEtw
 *     AdtpWriteToEtwEx
 * Callees:
 *     EtwpEventWriteFull
 *     PsGetCurrentServerSiloGlobals
 */

__int64 EtwWriteKMSecurityEvent()
{
  _QWORD *CurrentServerSiloGlobals; // rax
  int v1; // r8d
  __int64 v2; // r9
  __int64 v3; // r10

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  return EtwpEventWriteFull(
           (unsigned int)CurrentServerSiloGlobals[104] + 24,
           *(unsigned __int16 *)(CurrentServerSiloGlobals[104] + 4336LL),
           0,
           0,
           v3,
           0,
           0,
           0LL,
           0LL,
           v1,
           v2,
           0LL,
           0LL,
           0LL,
           0,
           0LL,
           0LL);
}
