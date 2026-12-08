/*
 * XREFs of PnpGetLogString
 * Callers:
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgLogDeviceStarted
 * Callees:
 *     <none>
 */

int *__fastcall PnpGetLogString(UNICODE_STRING *a1)
{
  int *result; // rax

  if ( !a1 )
  {
    return &dword_140B5D074;
  }
  result = (int *)a1->Buffer;
  if ( !result )
  {
    return &dword_140B5D074;
  }
  return result;
}
