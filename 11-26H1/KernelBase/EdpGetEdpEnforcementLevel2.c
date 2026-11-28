/*
 * XREFs of EdpGetEdpEnforcementLevel2 @ 0x1800FB230
 * Callers:
 *     EdpGetEdpEnforcementLevel @ 0x1800FB200 (EdpGetEdpEnforcementLevel.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EdpGetEdpEnforcementLevel2(unsigned int *a1)
{
  NTSTATUS result; // eax
  ULONG v3; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-24h] BYREF
  ULONG v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0x13920028A3BD5C75LL;
  v4 = 0;
  v3 = 4;
  if ( !a1 )
    return -1073741811;
  *a1 = 0;
  result = ZwQueryWnfStateData((PCWNF_STATE_NAME)&v6, 0LL, 0LL, &v5, &v4, &v3);
  if ( result >= 0 && v3 == 4 && v5 && v4 < 4 )
    *a1 = v4;
  return result;
}
