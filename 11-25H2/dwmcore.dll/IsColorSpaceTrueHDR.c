/*
 * XREFs of ?IsColorSpaceTrueHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?ConvertSDRBoostToSDRWhiteLevel@@YAIMW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsColorSpaceTrueHDR(enum DXGI_COLOR_SPACE_TYPE a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  bool result; // al

  v1 = a1 - 1;
  result = 1;
  if ( v1 )
  {
    v2 = v1 - 11;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 - 2;
          if ( v5 )
          {
            v6 = v5 - 2;
            if ( v6 )
            {
              v7 = v6 - 1;
              if ( v7 )
              {
                if ( (unsigned int)(v7 - 6) >= 2 )
                {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
