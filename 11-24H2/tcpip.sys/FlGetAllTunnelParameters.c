/*
 * XREFs of FlGetAllTunnelParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllTunnelParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  _DWORD *v4; // rdx
  _BYTE *v5; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 && (v2 = v1 - 1) != 0 )
  {
    if ( v2 == 1 )
    {
      return 2147483674LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v4 = *(_DWORD **)(a1 + 56);
    if ( v4 )
    {
      *v4 = Fl6tTunnelReadOnlyDynamic;
      *(_DWORD *)(a1 + 64) = 8;
    }
    v5 = *(_BYTE **)(a1 + 40);
    if ( v5 )
    {
      *v5 = TeredoTriggerClient;
      *(_DWORD *)(a1 + 48) = 1;
    }
    return 0LL;
  }
}
