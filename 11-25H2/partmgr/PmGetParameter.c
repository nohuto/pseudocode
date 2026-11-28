/*
 * XREFs of PmGetParameter @ 0x140022884
 * Callers:
 *     ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x14002C078 (-PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PmGetParameter(void *a1, _UNICODE_STRING *a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-28h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+38h] [rbp-20h] BYREF
  int v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+44h] [rbp-14h]

  *a3 = 0;
  ResultLength = 0;
  result = ZwQueryValueKey(a1, a2, KeyValuePartialInformation, KeyValueInformation, 0x10u, &ResultLength);
  if ( result >= 0 )
  {
    if ( v7 == 4 && v8 == 4 )
      *a3 = v9;
    else
      return -1073741788;
  }
  return result;
}
