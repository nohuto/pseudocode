/*
 * XREFs of EQoSpCopyIPv4AddressAndPrefix
 * Callers:
 *     EQoSpReturnNetPolicy
 *     EQoSpReturnUrlPolicy
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpCopyIPv4AddressAndPrefix(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( (a1[1] & 1) != 0 )
  {
    result = 0LL;
    a2[1] = 0;
  }
  else
  {
    a2[1] = a1[3];
    result = (unsigned int)a1[2];
  }
  *a2 = result;
  return result;
}
