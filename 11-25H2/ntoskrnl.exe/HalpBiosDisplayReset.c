/*
 * XREFs of HalpBiosDisplayReset
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     x86BiosCall
 */

bool HalpBiosDisplayReset()
{
  _OWORD v1[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(v1, 0, sizeof(v1));
  LODWORD(v1[0]) = 18;
  return x86BiosCall(0x10u, (__int64)v1);
}
