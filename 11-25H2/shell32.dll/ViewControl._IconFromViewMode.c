/*
 * XREFs of ?_IconFromViewMode@ViewControl@@AEAAHIH@Z
 * Callers:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewControl::_IconFromViewMode(ViewControl *this, int a2, int a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx

  result = 63001LL;
  v4 = a2 - 1;
  if ( !v4 )
  {
    goto LABEL_13;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    goto LABEL_13;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return 63000LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    return 62998LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    goto LABEL_13;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    return 62999LL;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      return 63011LL;
    }
  }
  else
  {
LABEL_13:
    if ( a3 != 256 )
    {
      if ( a3 < 96 )
      {
        return (unsigned int)(a3 < 48) + 63009;
      }
      else
      {
        return 63008LL;
      }
    }
  }
  return result;
}
