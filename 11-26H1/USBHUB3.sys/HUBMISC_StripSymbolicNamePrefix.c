/*
 * XREFs of HUBMISC_StripSymbolicNamePrefix
 * Callers:
 *     HUBFDO_IoctlGetNodeConnectionName
 *     HUBFDO_IoctlGetPortConnectorProperties
 *     HUBPDO_GetHubName
 *     WMI_AcquireHubName
 *     WMI_FireNotification
 * Callees:
 *     <none>
 */

_WORD *__fastcall HUBMISC_StripSymbolicNamePrefix(unsigned __int16 *a1, _QWORD *a2)
{
  _WORD *result; // rax
  __int64 v3; // r8
  __int64 v4; // rcx

  result = (_WORD *)*((_QWORD *)a1 + 1);
  v3 = *a1;
  v4 = 0LL;
  if ( result )
  {
    if ( *result == 92 )
    {
      do
      {
        ++result;
        v3 -= 2LL;
      }
      while ( *result && *result != 92 );
      if ( *result == 92 )
      {
        ++result;
        v3 -= 2LL;
      }
    }
    v4 = v3;
  }
  *a2 = v4;
  return result;
}
