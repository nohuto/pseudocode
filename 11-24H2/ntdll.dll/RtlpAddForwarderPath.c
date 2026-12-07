/*
 * XREFs of RtlpAddForwarderPath
 * Callers:
 *     RtlpComputePath
 * Callees:
 *     RtlpAddSystemPath
 */

char *__fastcall RtlpAddForwarderPath(char a1, char *a2)
{
  char *v2; // rax

  v2 = a2;
  if ( a1 )
  {
    v2 = RtlpAddSystemPath(L"\\Forwarders\\alt", 0x20uLL, a2);
  }
  return RtlpAddSystemPath(L"\\Forwarders", 0x18uLL, v2);
}
