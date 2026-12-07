/*
 * XREFs of FlGetAllTeredoPortParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllTeredoPortParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  _WORD *v4; // rdx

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
  else if ( Fl6tTeredoPortReadWrite )
  {
    v4 = *(_WORD **)(a1 + 40);
    if ( v4 )
    {
      *v4 = Fl6tTeredoPortReadWrite;
      *(_DWORD *)(a1 + 48) = 2;
    }
    return 0LL;
  }
  else
  {
    return 3221225635LL;
  }
}
