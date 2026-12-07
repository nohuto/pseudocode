/*
 * XREFs of PinValidateDataFormat
 * Callers:
 *     ?IntersectDataFormatsWithDataRange@CSidebandDevice@@AEAAJPEAPEATKSDATAFORMAT@@KPEAU_KSPIN_DESCRIPTOR_EX@@PEAEPEAK3@Z
 *     PinCreate
 *     PinMIDIDataFormatIntersection
 *     PinSetDataFormat
 * Callees:
 *     IsSampleRateInRange
 *     PinMatchChannelConfigToFormat
 */

__int64 __fastcall PinValidateDataFormat(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v5; // rdx
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // esi
  unsigned int v12; // ebp
  __int64 v13; // r10
  int matched; // eax
  __int64 v15; // r10

  v3 = *(_DWORD *)a3;
  v5 = *(_QWORD *)(a3 + 48);
  v7 = -1073741811;
  if ( v5 == 0x11CEC35605589F81LL )
  {
    if ( *(_QWORD *)(a3 + 56) != 0x5A595500AA0001BFLL || v3 < 0x52 || *(_WORD *)(a3 + 64) == 0xFFFE && v3 < 0x68 )
    {
      return v7;
    }
  }
  else if ( v5 != 0x11D0C3180F6417D6LL || *(_QWORD *)(a3 + 56) != 0x963122C9A0003FA4uLL || v3 != 64 )
  {
    return v7;
  }
  v7 = 0;
  if ( a2 )
  {
    v7 = -1073741198;
    v8 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(a3 + 16);
    if ( !v8 )
    {
      v8 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(a3 + 24);
    }
    if ( !v8 )
    {
      v9 = *(_QWORD *)(a2 + 32) - *(_QWORD *)(a3 + 32);
      if ( !v9 )
      {
        v9 = *(_QWORD *)(a2 + 40) - *(_QWORD *)(a3 + 40);
      }
      if ( !v9 )
      {
        v10 = *(_QWORD *)(a2 + 48) - v5;
        if ( !v10 )
        {
          v10 = *(_QWORD *)(a2 + 56) - *(_QWORD *)(a3 + 56);
        }
        if ( !v10 )
        {
          if ( v5 != 0x11CEC35605589F81LL || *(_QWORD *)(a3 + 56) != 0x5A595500AA0001BFLL )
          {
            return 0;
          }
          v11 = *(unsigned __int16 *)(a3 + 66);
          if ( *(_DWORD *)(a2 + 64) == v11 )
          {
            v12 = *(unsigned __int16 *)(a3 + 78);
            if ( *(_DWORD *)(a2 + 72) == v12 && IsSampleRateInRange(a2, *(_DWORD *)(a3 + 68)) )
            {
              if ( *(_WORD *)(v13 + 64) == 0xFFFE )
              {
                if ( *(unsigned __int16 *)(v13 + 82) == *(_DWORD *)(a2 + 104) )
                {
                  matched = PinMatchChannelConfigToFormat(v11, *(_DWORD *)(a1 + 144));
                  if ( *(_DWORD *)(v15 + 84) == matched )
                  {
                    return 0;
                  }
                }
              }
              else if ( v11 <= 2 && v12 <= 0x10 )
              {
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return v7;
}
