/*
 * XREFs of ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     _ChangeWindowMessageFilterEx
 *     CheckForMessageAccessCrossIL
 * Callees:
 *     ?IsFmtBlocked@@YAHI@Z
 */

__int64 __fastcall IsMessageAlwaysAllowedAcrossIL(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx

  v2 = 0;
  if ( a1 <= 0x309 )
  {
    if ( a1 != 777 )
    {
      if ( a1 )
      {
        v3 = a1 - 3;
        if ( v3 )
        {
          v4 = v3 - 2;
          if ( v4 )
          {
            v5 = v4 - 8;
            if ( v5 )
            {
              v6 = v5 - 1;
              if ( v6 )
              {
                v7 = v6 - 37;
                if ( v7 )
                {
                  v8 = v7 - 76;
                  if ( v8 )
                  {
                    v9 = v8 - 646;
                    if ( v9 )
                    {
                      if ( v9 != 3 )
                      {
                        return v2;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      return 1;
    }
    goto LABEL_23;
  }
  v11 = a1 - 778;
  if ( !v11 )
  {
    goto LABEL_23;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    goto LABEL_23;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    goto LABEL_23;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    return 1;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
LABEL_23:
    LOBYTE(v2) = (unsigned int)IsFmtBlocked(128LL, a2) == 0;
    return v2;
  }
  v16 = v15 - 5;
  if ( !v16 )
  {
    return 1;
  }
  v17 = v16 - 7;
  if ( !v17 )
  {
    return 1;
  }
  v18 = v17 - 1;
  if ( !v18 || v18 == 4 )
  {
    return 1;
  }
  return v2;
}
