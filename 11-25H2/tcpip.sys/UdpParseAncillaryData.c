/*
 * XREFs of UdpParseAncillaryData
 * Callers:
 *     UdpSendMessagesOnPath
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall UdpParseAncillaryData(__int64 a1, __int16 a2, _QWORD *a3, unsigned int a4, __int64 a5)
{
  int v5; // r12d
  unsigned int v6; // ebx
  unsigned int v8; // ebp
  unsigned __int16 *v9; // rsi
  __int64 v11; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // rsi
  unsigned __int64 v14; // r15
  int *v15; // r13
  unsigned __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // edx
  char v25; // al
  int v26; // eax
  int v27; // eax

  v5 = 0;
  v6 = a4;
  if ( a2 != 2 )
  {
    v5 = 41;
  }
  v8 = 0;
  v9 = &AddressFamilyInformation[9 * (a2 & 1)];
  if ( a4 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(v9[5])
      || !(unsigned int)KfdIsLayerEmpty(v9[6])
      || !(unsigned int)KfdIsLayerEmpty(v9[7]) )
    {
      *(_BYTE *)(a5 + 26) |= 8u;
    }
    if ( v6 < 0x10 )
    {
      return 0LL;
    }
    while ( 1 )
    {
      v11 = *a3;
      v12 = a3;
      v13 = a3;
      if ( *a3 < 0x10uLL )
      {
        return v8;
      }
      v14 = v11 - 16;
      v15 = (int *)(a3 + 2);
      v16 = ((v11 - 16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
      if ( ((v11 - 16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL || v6 < v16 )
      {
        return v8;
      }
      a3 = (_QWORD *)((char *)a3 + v16);
      v6 -= (v14 + 23) & 0xFFFFFFF8;
      v17 = *((_DWORD *)v12 + 2);
      if ( v17 != v5 )
      {
        if ( v17 == 0xFFFF )
        {
          if ( *((_DWORD *)v12 + 3) == 12299 )
          {
            if ( v14 == 4 )
            {
              if ( *(_QWORD *)(a1 + 360) )
              {
                v27 = *v15;
                *(_BYTE *)(a5 + 4) |= 1u;
                *(_DWORD *)a5 = v27;
              }
            }
            else
            {
              v8 = -1073741811;
            }
          }
          else
          {
            v8 = -1073741811;
          }
          goto LABEL_9;
        }
        if ( v17 == 17 )
        {
          if ( *((_DWORD *)v12 + 3) == 2 )
          {
            if ( v14 == 4 )
            {
              v26 = *v15;
              *(_BYTE *)(a5 + 26) &= ~1u;
              *(_DWORD *)(a5 + 8) = v26;
            }
            else
            {
              v8 = -1073741811;
            }
          }
          else
          {
            v8 = -1073741811;
          }
          goto LABEL_9;
        }
        goto LABEL_28;
      }
      v18 = (Feature_5988_5730__private_featureState & 0x10) != 0
          ? Feature_5988_5730__private_featureState & 1
          : Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      v19 = *((_DWORD *)v13 + 3);
      if ( v18 )
      {
        break;
      }
      if ( v19 != 51 )
      {
        v21 = v19 - 1;
        if ( !v21 )
        {
          goto LABEL_27;
        }
        v22 = v21 - 18;
        if ( v22 )
        {
          v23 = v22 - 13;
          if ( !v23 )
          {
            goto LABEL_27;
          }
          if ( v14 >= 4 && v23 == 18 )
          {
            v24 = *v15;
            if ( (unsigned int)*v15 < 3 )
            {
              v25 = 0;
              if ( !v24 )
              {
                v25 = 64;
              }
              *(_BYTE *)(a5 + 26) = v25 | (*(_BYTE *)(a5 + 26) & 0xCF ^ (16 * (v24 & 3))) & 0xBF;
              goto LABEL_9;
            }
          }
LABEL_28:
          *(_BYTE *)(a5 + 26) |= 8u;
        }
      }
LABEL_9:
      if ( v6 < 0x10 )
      {
        return v8;
      }
    }
    v20 = v19 - 1;
    if ( !v20 || v20 == 31 )
    {
LABEL_27:
      *(_BYTE *)(a5 + 26) = *(_BYTE *)(a5 + 26) & 0xFA | 4;
    }
    goto LABEL_28;
  }
  return 0LL;
}
