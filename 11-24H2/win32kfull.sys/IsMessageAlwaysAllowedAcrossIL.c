/*
 * XREFs of ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     _ChangeWindowMessageFilterEx
 *     CheckForMessageAccessCrossIL
 * Callees:
 *     ?IsFmtBlocked@@YAHI@Z
 */

__int64 __fastcall IsMessageAlwaysAllowedAcrossIL(unsigned int a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // ecx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx

  v1 = 0;
  if ( a1 <= 0x309 )
  {
    if ( a1 != 777 )
    {
      if ( a1 )
      {
        v2 = a1 - 3;
        if ( v2 )
        {
          v3 = v2 - 2;
          if ( v3 )
          {
            v4 = v3 - 8;
            if ( v4 )
            {
              v5 = v4 - 1;
              if ( v5 )
              {
                v6 = v5 - 37;
                if ( v6 )
                {
                  v7 = v6 - 76;
                  if ( v7 )
                  {
                    v8 = v7 - 646;
                    if ( v8 )
                    {
                      if ( v8 != 3 )
                      {
                        return v1;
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
  v10 = a1 - 778;
  if ( !v10 )
  {
    goto LABEL_23;
  }
  v11 = v10 - 1;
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
    return 1;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
LABEL_23:
    LOBYTE(v1) = (unsigned int)IsFmtBlocked(128LL) == 0;
    return v1;
  }
  v15 = v14 - 5;
  if ( !v15 )
  {
    return 1;
  }
  v16 = v15 - 7;
  if ( !v16 )
  {
    return 1;
  }
  v17 = v16 - 1;
  if ( !v17 || v17 == 4 )
  {
    return 1;
  }
  return v1;
}
