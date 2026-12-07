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

int __fastcall UsbDevice_InitializeEndpointContext(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v6; // esi
  __int16 v7; // ax
  int v8; // edx
  int v9; // eax
  __int64 v10; // rax
  bool v11; // cc
  unsigned int v12; // edx
  int v13; // eax
  unsigned __int8 v14; // di
  int v15; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // ecx
  char v18; // di
  unsigned __int8 v19; // cl
  __int64 v20; // rax
  int v21; // edx
  unsigned int v22; // edx
  int v23; // ecx
  char v24; // di
  unsigned __int8 v25; // al
  int v26; // esi
  int v27; // eax
  char v28; // di
  __int16 v29; // cx
  int v30; // ecx
  __int16 MaxPrimaryStreams; // ax
  int v32; // edx
  __int64 v33; // rcx
  int v34; // r10d
  int result; // eax
  unsigned int v36; // r10d
  char v37; // r9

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
         || *(_BYTE *)(a2 + 106) >> 7 != 1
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
      if ( (((v12 & 0x38) - 24) & 0xFFFFFFDF) == 0 )
      {
        goto LABEL_18;
      }
      goto LABEL_35;
    case 1:
      v15 = v12 & 0x38;
      if ( ((v15 - 24) & 0xFFFFFFDF) == 0 )
      {
        if ( v14 >= 2u )
        {
          if ( v14 >= 4u )
          {
            if ( v14 >= 8u )
            {
LABEL_18:
              if ( v14 >= 0x10u )
              {
                *((_BYTE *)a3 + 2) = 8 - (v14 < 0x20u);
              }
              else
              {
                *((_BYTE *)a3 + 2) = 6;
              }
              goto LABEL_34;
            }
            *((_BYTE *)a3 + 2) = 5;
            if ( *(_DWORD *)(a1 + 40) || (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x20000) == 0 )
            {
              goto LABEL_34;
            }
          }
          *((_BYTE *)a3 + 2) = 4;
        }
        else
        {
          *((_BYTE *)a3 + 2) = 3;
        }
LABEL_34:
        v6 = *((unsigned __int16 *)a3 + 3);
        *((_WORD *)a3 + 9) = v6;
        *((_BYTE *)a3 + 3) = 0;
        goto LABEL_35;
      }
      if ( ((v15 - 8) & 0xFFFFFFDF) == 0 )
      {
        *((_BYTE *)a3 + 2) = 3;
        if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x100000000LL) != 0 && v15 == 8 && *(_DWORD *)(a1 + 40) )
        {
          *((_WORD *)a3 + 3) = 188 * (((unsigned int)*((unsigned __int16 *)a3 + 3) + 187) / 0xBC);
        }
        goto LABEL_34;
      }
LABEL_35:
      *(_DWORD *)(a2 + 168) = *((unsigned __int16 *)a3 + 3);
      break;
    case 2:
      IsEnabledDeviceUsageNoInline = Feature_EUSB2__private_IsEnabledDeviceUsageNoInline();
      v17 = a3[1] & 0x38;
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( ((v17 - 8) & 0xFFFFFFCF) == 0 )
        {
          if ( v14 >= 2u )
          {
            if ( v14 >= 6u )
            {
              v18 = 5;
            }
            else
            {
              v18 = v14 - 1;
            }
          }
          else
          {
            v18 = 0;
          }
          *((_BYTE *)a3 + 2) = v18;
          v19 = (*(_WORD *)(a2 + 108) >> 11) & 3;
          *((_BYTE *)a3 + 5) = v19;
          if ( *(_WORD *)(a2 + 108) || !*(_BYTE *)(a2 + 43) || ((*(_DWORD *)(a2 + 136) - 1) & 0xFFFFFFFB) != 0 )
          {
            v6 = *((unsigned __int16 *)a3 + 3) * (v19 + 1);
          }
          else
          {
            v20 = *(_QWORD *)(a1 + 8);
            v21 = *a3;
            *((_BYTE *)a3 + 5) = 2;
            if ( (*(_DWORD *)(*(_QWORD *)(v20 + 88) + 108LL) & 0x10) != 0 )
            {
              v22 = v21 & 0xFFFFFCFF;
            }
            else
            {
              v22 = v21 & 0xFFFFFCFF | 0x100;
            }
            *a3 = v22;
            v6 = *(_DWORD *)(a2 + 115);
          }
          *((_WORD *)a3 + 9) = v6;
          v23 = v6;
          *((_BYTE *)a3 + 3) = 0;
          goto LABEL_62;
        }
      }
      else if ( ((v17 - 8) & 0xFFFFFFCF) == 0 )
      {
        if ( v14 >= 2u )
        {
          if ( v14 >= 6u )
          {
            v24 = 5;
          }
          else
          {
            v24 = v14 - 1;
          }
        }
        else
        {
          v24 = 0;
        }
        *((_BYTE *)a3 + 2) = v24;
        v25 = (*(_WORD *)(a2 + 108) >> 11) & 3;
        *((_BYTE *)a3 + 3) = 0;
        v26 = v25;
        v27 = *((unsigned __int16 *)a3 + 3);
        *((_BYTE *)a3 + 5) = v26;
        v6 = v27 * (v26 + 1);
        *((_WORD *)a3 + 9) = v6;
      }
      v23 = *((unsigned __int16 *)a3 + 3) * (*((unsigned __int8 *)a3 + 5) + 1);
LABEL_62:
      *(_DWORD *)(a2 + 168) = v23;
      break;
    case 3:
      if ( (((v12 & 0x38) - 8) & 0xFFFFFFCF) == 0 )
      {
        if ( v14 >= 2u )
        {
          if ( v14 >= 6u )
          {
            v28 = 5;
          }
          else
          {
            v28 = v14 - 1;
          }
        }
        else
        {
          v28 = 0;
        }
        *((_BYTE *)a3 + 2) = v28;
        v29 = *(unsigned __int8 *)(a2 + 122);
        if ( (unsigned __int8)v29 < 0x80u )
        {
          v6 = *(unsigned __int16 *)(a2 + 123);
          *a3 ^= ((unsigned __int16)*a3 ^ (unsigned __int16)(v29 << 8)) & 0x300;
        }
        else
        {
          v6 = *(_DWORD *)(a2 + 129);
          *a3 &= 0xFFFFFCFF;
        }
        *((_WORD *)a3 + 9) = v6;
        *((_BYTE *)a3 + 3) = BYTE2(v6);
      }
      if ( (((v12 & 0x38) - 8) & 0xFFFFFFDF) != 0 )
      {
        v30 = *((unsigned __int16 *)a3 + 3) * (*((unsigned __int8 *)a3 + 5) + 1);
      }
      else
      {
        v30 = v6;
      }
      *(_DWORD *)(a2 + 168) = v30;
      *((_BYTE *)a3 + 5) = *(_BYTE *)(a2 + 121);
      break;
  }
  if ( *((_BYTE *)a3 + 2) > 7u && (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x10000) != 0 )
  {
    *((_BYTE *)a3 + 2) = 7;
  }
  *(_DWORD *)(a2 + 164) = *((unsigned __int8 *)a3 + 5);
  *((_WORD *)a3 + 8) = v6 >> 1;
  MaxPrimaryStreams = Endpoint_GetMaxPrimaryStreams(a2);
  *a3 = v32 ^ ((unsigned __int16)v32 ^ (unsigned __int16)(MaxPrimaryStreams << 10)) & 0x7C00;
  *((_QWORD *)a3 + 1) = Endpoint_GetDequeuePointer(v33, 0);
  result = v34 | 0x8000;
  v36 = v34 & 0xFFFF7FFF;
  if ( (v37 & 0x1F) != 0 )
  {
    v36 = result;
  }
  *a3 = v36;
  return result;
}
