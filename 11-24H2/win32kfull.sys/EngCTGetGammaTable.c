/*
 * XREFs of EngCTGetGammaTable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall EngCTGetGammaTable(ULONG ulGamma, const BYTE **pGammaTable, const BYTE **pInverseGammaTable)
{
  const BYTE *v3; // rax
  const BYTE *v4; // rcx

  if ( ulGamma < 0x44C )
  {
    v3 = (const BYTE *)&unk_140373EB0;
    v4 = (const BYTE *)&unk_140373EB0;
  }
  else if ( ulGamma < 0x4B0 )
  {
    v3 = (const BYTE *)&unk_140379530;
    v4 = (const BYTE *)&unk_140379630;
  }
  else if ( ulGamma >= 0x514 )
  {
    if ( ulGamma >= 0x578 )
    {
      if ( ulGamma >= 0x5DC )
      {
        if ( ulGamma >= 0x640 )
        {
          if ( ulGamma >= 0x6A4 )
          {
            if ( ulGamma >= 0x708 )
            {
              if ( ulGamma >= 0x76C )
              {
                if ( ulGamma >= 0x7D0 )
                {
                  if ( ulGamma >= 0x834 )
                  {
                    if ( ulGamma >= 0x898 )
                    {
                      v3 = (const BYTE *)&unk_1403749B0;
                      v4 = (const BYTE *)&unk_140374AB0;
                    }
                    else
                    {
                      v3 = (const BYTE *)&unk_140374FB0;
                      v4 = (const BYTE *)&unk_1403750B0;
                    }
                  }
                  else
                  {
                    v3 = (const BYTE *)&unk_140373FB0;
                    v4 = (const BYTE *)&unk_1403740B0;
                  }
                }
                else
                {
                  v3 = (const BYTE *)&unk_1403751B0;
                  v4 = (const BYTE *)&unk_1403752B0;
                }
              }
              else
              {
                v3 = (const BYTE *)&unk_1403745B0;
                v4 = (const BYTE *)&unk_1403746B0;
              }
            }
            else
            {
              v3 = (const BYTE *)&unk_140374DB0;
              v4 = (const BYTE *)&unk_140374EB0;
            }
          }
          else
          {
            v3 = (const BYTE *)&unk_1403743B0;
            v4 = (const BYTE *)&unk_1403744B0;
          }
        }
        else
        {
          v3 = (const BYTE *)&unk_1403753B0;
          v4 = (const BYTE *)&unk_1403754B0;
        }
      }
      else
      {
        v3 = (const BYTE *)&unk_1403741B0;
        v4 = (const BYTE *)&unk_1403742B0;
      }
    }
    else
    {
      v3 = (const BYTE *)&unk_140374BB0;
      v4 = (const BYTE *)&unk_140374CB0;
    }
  }
  else
  {
    v3 = (const BYTE *)&unk_140373CB0;
    v4 = (const BYTE *)&unk_140373DB0;
  }
  *pGammaTable = v4;
  *pInverseGammaTable = v3;
}
