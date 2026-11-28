/*
 * XREFs of ?FailForceReturn@@YAHJ@Z @ 0x180223F44
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180224C7C (SimpleToRealIDListWithContext.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall FailForceReturn(int a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdx
  bool v3; // zf
  unsigned __int64 v4; // rax
  __int64 v5; // rdx

  if ( a1 > -2147023696 )
  {
    if ( a1 > -2147021872 )
    {
      if ( a1 != -2144927486 && (unsigned int)(a1 + 1067646973) > 1 )
        return a1 == -1067646971;
    }
    else if ( a1 != -2147021872 )
    {
      v4 = (unsigned int)(a1 + 2147023693);
      if ( (unsigned int)v4 > 0x29 || (v5 = 0x20000100001LL, !_bittest64(&v5, v4)) )
      {
        if ( a1 != -2147023624 )
        {
          v3 = a1 == -2147022959;
LABEL_15:
          if ( !v3 )
            return 0LL;
        }
      }
    }
  }
  else if ( a1 != -2147023696 )
  {
    v1 = (unsigned int)(a1 + 2147024894);
    if ( (unsigned int)v1 > 0x33 || (v2 = 0x800000000300BLL, !_bittest64(&v2, v1)) )
    {
      if ( a1 != -2147221008 && a1 != -2147024829 && a1 != -2147024672 )
      {
        v3 = a1 == -2147024542;
        goto LABEL_15;
      }
    }
  }
  return 1LL;
}
