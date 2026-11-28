/*
 * XREFs of ValidatePortPoolExRw @ 0x140147D08
 * Callers:
 *     InetPortPoolInitializeInformationObjects @ 0x140146F30 (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortPoolExParameters @ 0x140147730 (InetSetAllPortPoolExParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidatePortPoolExRw(__int16 *a1)
{
  __int16 v1; // r8
  __int16 v2; // dx
  unsigned __int16 v3; // dx

  v1 = a1[1];
  v2 = *a1;
  if ( (*a1 != -1) == (v1 != -1) )
  {
    if ( v2 == -1 )
      return 1;
    if ( v1 == -1 )
      return 1;
    v3 = __ROR2__(v2, 8);
    if ( !v3 )
      return 1;
    if ( v3 > 0x400u )
      return v3 < (unsigned __int16)(v3 + v1 - 1);
  }
  return 0;
}
