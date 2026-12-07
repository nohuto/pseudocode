/*
 * XREFs of FlGetAllTeredoShuntParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllTeredoShuntParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  __int64 v4; // rdx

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
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 )
    {
      *(_BYTE *)v4 = Fl6tTeredoShuntReadWrite;
      *(_QWORD *)(v4 + 8) = qword_14022EA48;
      *(_QWORD *)(v4 + 16) = qword_14022EA50;
      *(_DWORD *)(a1 + 48) = 24;
    }
    return 0LL;
  }
}
