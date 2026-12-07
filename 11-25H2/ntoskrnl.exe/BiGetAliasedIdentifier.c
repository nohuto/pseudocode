/*
 * XREFs of BiGetAliasedIdentifier
 * Callers:
 *     BcdOpenObject
 * Callees:
 *     __security_check_cookie
 *     BiGetDefaultBootEntryIdentifier
 *     ZwQuerySystemInformation
 */

NTSTATUS __fastcall BiGetAliasedIdentifier(void *a1, int a2, _OWORD *a3)
{
  int v4; // edx
  NTSTATUS result; // eax
  _OWORD SystemInformation[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2 - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      return BiGetDefaultBootEntryIdentifier(a1, a3);
    }
    else
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    memset(SystemInformation, 0, sizeof(SystemInformation));
    result = ZwQuerySystemInformation(SystemBootEnvironmentInformation, SystemInformation, 0x20u, 0LL);
    if ( result >= 0 )
    {
      *a3 = SystemInformation[0];
    }
  }
  return result;
}
