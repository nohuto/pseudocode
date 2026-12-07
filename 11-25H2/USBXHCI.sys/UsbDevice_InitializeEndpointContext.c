/*
 * XREFs of UsbDevice_InitializeEndpointContext
 * Callers:
 *     UsbDevice_InitializeInputContextForAddEndpoints
 *     UsbDevice_ReconfigureEndpoint
 * Callees:
 *     Endpoint_GetDequeuePointer
 *     Endpoint_GetMaxPrimaryStreams
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 */

int __fastcall UsbDevice_InitializeEndpointContext(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v6; // esi
  __int16 v7; // ax
  char v8; // al
  int v9; // eax
  __int64 v10; // rax
  bool v11; // cc
  unsigned int v12; // edx
  int v13; // eax
  unsigned __int8 v14; // di
  int v15; // edx
  int v16; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  char v21; // di
  unsigned __int8 v22; // al
  __int64 v23; // rax
  unsigned int v24; // edx
  unsigned int v25; // edx
  int v26; // ecx
  char v27; // di
  unsigned __int8 v28; // al
  int v29; // esi
  int v30; // eax
  int v31; // ecx
  char v32; // di
  __int16 v33; // cx
  int v34; // edx
  int v35; // ecx
  int v36; // r10d
  int result; // eax
  unsigned int v38; // r10d
  char v39; // r9

  v6 = 0;
  a3[1] ^= ((unsigned __int8)a3[1] ^ (unsigned __int8)(8 * *(_DWORD *)(a2 + 136))) & 0x38;
  if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
    || *(_WORD *)(a2 + 108)
    || !*(_BYTE *)(a2 + 43)
    || ((*(_DWORD *)(a2 + 136) - 1) & 0xFFFFFFFB) != 0 )
  {
    v7 = *(_WORD *)(a2 + 108) & 0x7FF;
  }
  else
  {
    v7 = *(_WORD *)(a2 + 113);
  }
  *((_WORD *)a3 + 3) = v7;
  v8 = *(_BYTE *)(a2 + 107) & 3;
  if ( v8 == 1 )
  {
    v9 = 0;
  }
  else if ( (*(_QWORD *)(*(_QWORD *)a2 + 736LL) & 0x10000000000000LL) == 0
         || v8 != 3
         || *(char *)(a2 + 106) >= 0
         || (v10 = *(_QWORD *)(a2 + 16), *(_WORD *)(v10 + 132) != 1529)
         || *(_WORD *)(v10 + 134) != 4353
         || (v11 = *(_DWORD *)(v10 + 36) <= 1u, v9 = 0, v11) )
  {
    v9 = 6;
  }
  v12 = v9 | a3[1] & 0xFFFFFFF9;
  a3[1] = v12;
  v13 = *(_DWORD *)(a1 + 20);
  v14 = *(_BYTE *)(a2 + 110);
  switch ( v13 )
  {
    case 0:
      v15 = v12 & 0x38;
      if ( v15 != 56 && v15 != 24 )
      {
        goto LABEL_39;
      }
      goto LABEL_19;
    case 1:
      v16 = v12 & 0x38;
      if ( v16 == 56 || v16 == 24 )
      {
        if ( v14 >= 2u )
        {
          if ( v14 >= 4u )
          {
            if ( v14 >= 8u )
            {
LABEL_19:
              if ( v14 >= 0x10u )
              {
                *((_BYTE *)a3 + 2) = 8 - (v14 < 0x20u);
              }
              else
              {
                *((_BYTE *)a3 + 2) = 6;
              }
              goto LABEL_38;
            }
            *((_BYTE *)a3 + 2) = 5;
            if ( *(_DWORD *)(a1 + 40) || (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x20000LL) == 0 )
            {
              goto LABEL_38;
            }
          }
          *((_BYTE *)a3 + 2) = 4;
        }
        else
        {
          *((_BYTE *)a3 + 2) = 3;
        }
      }
      else
      {
        if ( ((v16 - 8) & 0xFFFFFFDF) != 0 )
        {
LABEL_39:
          *(_DWORD *)(a2 + 168) = *((unsigned __int16 *)a3 + 3);
          break;
        }
        *((_BYTE *)a3 + 2) = 3;
        if ( _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 8) + 744LL), 0x20u)
          && v16 == 8
          && *(_DWORD *)(a1 + 40) )
        {
          *((_WORD *)a3 + 3) = 188 * (((unsigned int)*((unsigned __int16 *)a3 + 3) + 187) / 0xBC);
        }
      }
LABEL_38:
      v6 = *((unsigned __int16 *)a3 + 3);
      *((_WORD *)a3 + 9) = v6;
      *((_BYTE *)a3 + 3) = 0;
      goto LABEL_39;
    case 2:
      IsEnabledDeviceUsageNoInline = Feature_EUSB2__private_IsEnabledDeviceUsageNoInline();
      v18 = a3[1] & 0x38;
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v18 == 56 || ((v18 - 8) & 0xFFFFFFCF) == 0 )
        {
          if ( v14 >= 2u )
          {
            if ( v14 >= 6u )
            {
              v21 = 5;
            }
            else
            {
              v21 = v14 - 1;
            }
          }
          else
          {
            v21 = 0;
          }
          *((_BYTE *)a3 + 2) = v21;
          v22 = (*(_WORD *)(a2 + 108) >> 11) & 3;
          *((_BYTE *)a3 + 5) = v22;
          if ( *(_WORD *)(a2 + 108) || !*(_BYTE *)(a2 + 43) || ((*(_DWORD *)(a2 + 136) - 1) & 0xFFFFFFFB) != 0 )
          {
            v6 = *((unsigned __int16 *)a3 + 3) * (v22 + 1);
          }
          else
          {
            v23 = *(_QWORD *)(a1 + 8);
            v24 = *a3;
            *((_BYTE *)a3 + 5) = 2;
            if ( (*(_DWORD *)(*(_QWORD *)(v23 + 88) + 108LL) & 0x10) != 0 )
            {
              v25 = v24 & 0xFFFFFCFF;
            }
            else
            {
              v25 = v24 & 0xFFFFFCFF | 0x100;
            }
            *a3 = v25;
            v6 = *(_DWORD *)(a2 + 115);
          }
          *((_WORD *)a3 + 9) = v6;
          v26 = v6;
          *((_BYTE *)a3 + 3) = 0;
          goto LABEL_69;
        }
        v19 = *((unsigned __int16 *)a3 + 3);
        v20 = *((unsigned __int8 *)a3 + 5) + 1;
      }
      else
      {
        if ( v18 == 56 || ((v18 - 8) & 0xFFFFFFCF) == 0 )
        {
          if ( v14 >= 2u )
          {
            if ( v14 >= 6u )
            {
              v27 = 5;
            }
            else
            {
              v27 = v14 - 1;
            }
          }
          else
          {
            v27 = 0;
          }
          *((_BYTE *)a3 + 2) = v27;
          v28 = (*(_WORD *)(a2 + 108) >> 11) & 3;
          *((_BYTE *)a3 + 3) = 0;
          v29 = v28;
          v30 = *((unsigned __int16 *)a3 + 3);
          *((_BYTE *)a3 + 5) = v29;
          v6 = v30 * (v29 + 1);
          *((_WORD *)a3 + 9) = v6;
        }
        v20 = *((unsigned __int16 *)a3 + 3);
        v19 = *((unsigned __int8 *)a3 + 5) + 1;
      }
      v26 = v19 * v20;
LABEL_69:
      *(_DWORD *)(a2 + 168) = v26;
      break;
    case 3:
      v31 = v12 & 0x38;
      if ( v31 == 56 || ((v31 - 8) & 0xFFFFFFCF) == 0 )
      {
        if ( v14 >= 2u )
        {
          if ( v14 >= 6u )
          {
            v32 = 5;
          }
          else
          {
            v32 = v14 - 1;
          }
        }
        else
        {
          v32 = 0;
        }
        *((_BYTE *)a3 + 2) = v32;
        v33 = *(unsigned __int8 *)(a2 + 122);
        if ( (v33 & 0x80u) == 0 )
        {
          v6 = *(unsigned __int16 *)(a2 + 123);
          *a3 ^= ((unsigned __int16)*a3 ^ (unsigned __int16)(v33 << 8)) & 0x300;
        }
        else
        {
          v6 = *(_DWORD *)(a2 + 129);
          *a3 &= 0xFFFFFCFF;
        }
        *((_WORD *)a3 + 9) = v6;
        *((_BYTE *)a3 + 3) = BYTE2(v6);
      }
      v34 = v12 & 0x38;
      if ( v34 == 40 || v34 == 8 )
      {
        v35 = v6;
      }
      else
      {
        v35 = *((unsigned __int16 *)a3 + 3) * (*((unsigned __int8 *)a3 + 5) + 1);
      }
      *(_DWORD *)(a2 + 168) = v35;
      *((_BYTE *)a3 + 5) = *(_BYTE *)(a2 + 121);
      break;
  }
  if ( *((_BYTE *)a3 + 2) > 7u && (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x10000LL) != 0 )
  {
    *((_BYTE *)a3 + 2) = 7;
  }
  *(_DWORD *)(a2 + 164) = *((unsigned __int8 *)a3 + 5);
  *((_WORD *)a3 + 8) = v6 >> 1;
  *a3 ^= ((unsigned __int16)*a3 ^ (unsigned __int16)((unsigned __int16)Endpoint_GetMaxPrimaryStreams(a2) << 10)) & 0x7C00;
  *((_QWORD *)a3 + 1) = Endpoint_GetDequeuePointer(a2, 0);
  result = v36 | 0x8000;
  v38 = v36 & 0xFFFF7FFF;
  if ( (v39 & 0x1F) != 0 )
  {
    v38 = result;
  }
  *a3 = v38;
  return result;
}
