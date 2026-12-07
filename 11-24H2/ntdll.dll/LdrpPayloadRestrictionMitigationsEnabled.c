/*
 * XREFs of LdrpPayloadRestrictionMitigationsEnabled
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     <none>
 */

char LdrpPayloadRestrictionMitigationsEnabled()
{
  char v0; // dl
  char v1; // r8
  char v2; // al

  v0 = 0;
  if ( ((*((_QWORD *)&xmmword_1801EF4F0 + 1) >> 20) & 3) == 1
    || (BYTE10(xmmword_1801EF4F0) & 3) == 1
    || (BYTE11(xmmword_1801EF4F0) & 3) == 1
    || ((*((_QWORD *)&xmmword_1801EF4F0 + 1) >> 28) & 3) == 1
    || (BYTE12(xmmword_1801EF4F0) & 3) == 1
    || (v1 = 0, (BYTE13(xmmword_1801EF4F0) & 3) == 1) )
  {
    v1 = 1;
  }
  if ( (((unsigned __int64)qword_1801EF530 >> 20) & 3) == 1
    || (BYTE2(qword_1801EF530) & 3) == 1
    || (BYTE3(qword_1801EF530) & 3) == 1
    || (((unsigned __int64)qword_1801EF530 >> 28) & 3) == 1
    || (BYTE4(qword_1801EF530) & 3) == 1
    || (v2 = 0, (BYTE5(qword_1801EF530) & 3) == 1) )
  {
    v2 = 1;
  }
  if ( v1 || v2 )
  {
    return 1;
  }
  return v0;
}
