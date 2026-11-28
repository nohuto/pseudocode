/*
 * XREFs of PciEtwGetPnpStateName @ 0x14002155C
 * Callers:
 *     PciEtwLogPnpStateChange @ 0x140021430 (PciEtwLogPnpStateChange.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall PciEtwGetPnpStateName(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  if ( !a1 )
    return L"UNINITIALIZED";
  v1 = a1 - 1;
  if ( !v1 )
    return L"STARTED";
  v2 = v1 - 1;
  if ( !v2 )
    return L"REMOVED";
  v3 = v2 - 1;
  if ( !v3 )
    return L"STOPPED";
  if ( v3 == 1 )
    return L"SURPRISE_REMOVED";
  return L"UNKNOWN";
}
