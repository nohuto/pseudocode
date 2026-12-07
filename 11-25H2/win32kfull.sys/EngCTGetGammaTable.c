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
    v3 = (const BYTE *)&unk_1403750D0;
    v4 = (const BYTE *)&unk_1403750D0;
  }
  else if ( ulGamma < 0x4B0 )
  {
    v3 = (const BYTE *)&unk_14037A4C0;
    v4 = (const BYTE *)&unk_14037A5C0;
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
                      v3 = (const BYTE *)&unk_140375BD0;
                      v4 = (const BYTE *)&unk_140375CD0;
                    }
                    else
                    {
                      v3 = (const BYTE *)&unk_1403761D0;
                      v4 = (const BYTE *)&unk_1403762D0;
                    }
                  }
                  else
                  {
                    v3 = (const BYTE *)&unk_1403751D0;
                    v4 = (const BYTE *)&unk_1403752D0;
                  }
                }
                else
                {
                  v3 = (const BYTE *)&unk_1403763D0;
                  v4 = (const BYTE *)&unk_1403764D0;
                }
              }
              else
              {
                v3 = (const BYTE *)&unk_1403757D0;
                v4 = (const BYTE *)&unk_1403758D0;
              }
            }
            else
            {
              v3 = (const BYTE *)&unk_140375FD0;
              v4 = (const BYTE *)&unk_1403760D0;
            }
          }
          else
          {
            v3 = (const BYTE *)&unk_1403755D0;
            v4 = (const BYTE *)&unk_1403756D0;
          }
        }
        else
        {
          v3 = (const BYTE *)&unk_1403765D0;
          v4 = (const BYTE *)&unk_1403766D0;
        }
      }
      else
      {
        v3 = (const BYTE *)&unk_1403753D0;
        v4 = (const BYTE *)&unk_1403754D0;
      }
    }
    else
    {
      v3 = (const BYTE *)&unk_140375DD0;
      v4 = (const BYTE *)&unk_140375ED0;
    }
  }
  else
  {
    v3 = (const BYTE *)&unk_140374ED0;
    v4 = (const BYTE *)&unk_140374FD0;
  }
  *pGammaTable = v4;
  *pInverseGammaTable = v3;
}
