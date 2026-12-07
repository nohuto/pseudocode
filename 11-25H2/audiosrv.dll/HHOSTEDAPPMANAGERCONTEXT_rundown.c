/*
 * XREFs of HHOSTEDAPPMANAGERCONTEXT_rundown
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HHOSTEDAPPMANAGERCONTEXT_rundown(__int64 a1)
{
  __int64 result; // rax

  result = IsHHostEdappManagerContextRundownSupported();
  if ( (_DWORD)result )
  {
    return HHOSTEDAPPMANAGERCONTEXTRundown(a1);
  }
  return result;
}
