/*
 * XREFs of Ipv6GetAllSlaacSecretKeyParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6GetAllSlaacSecretKeyParameters(__int64 a1)
{
  __int64 result; // rax
  _OWORD *v2; // rdx

  result = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    return 3221225659LL;
  }
  v2 = *(_OWORD **)(a1 + 40);
  if ( !v2 )
  {
    return 3221225485LL;
  }
  *v2 = xmmword_140226FEC;
  return result;
}
