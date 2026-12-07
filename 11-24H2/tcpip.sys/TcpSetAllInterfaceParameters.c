/*
 * XREFs of TcpSetAllInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     OlmSetTcpInterfaceParametersByLuid
 */

__int64 __fastcall TcpSetAllInterfaceParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v3; // edx
  __int64 *v5; // rax
  _WORD *v6; // rdx

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( v1 )
  {
    v3 = v1 - 2;
    if ( v3 )
    {
      if ( (unsigned int)(v3 - 1) <= 1 )
      {
        return 3221225474LL;
      }
      return 3221225485LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) < 8u || *(_DWORD *)(a1 + 40) < 6u )
  {
    return 3221225507LL;
  }
  v5 = *(__int64 **)(a1 + 16);
  if ( !v5 )
  {
    return 3221225485LL;
  }
  v6 = *(_WORD **)(a1 + 32);
  if ( !v6 )
  {
    return 3221225485LL;
  }
  if ( (int)OlmSetTcpInterfaceParametersByLuid(*v5, v6) < 0 )
  {
    return (unsigned int)-2147483622;
  }
  return v2;
}
