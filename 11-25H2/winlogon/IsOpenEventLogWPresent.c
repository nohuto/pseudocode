/*
 * XREFs of IsOpenEventLogWPresent @ 0x140068110
 * Callers:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400370D0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140067BAC (ApiSetQueryApiSetPresence_0.c)
 */

char IsOpenEventLogWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E3468 == 1 )
    return 1;
  if ( dword_1400E3468 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E3468 = 2 - (v1 != 0);
  return result;
}
