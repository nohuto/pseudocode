/*
 * XREFs of Ipv4pValidateHopByHopOptionsForSend
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pMapOptionsToBits
 *     McTemplateK0qq_EtwWriteTransfer
 */

__int64 __fastcall Ipv4pValidateHopByHopOptionsForSend(
        unsigned __int8 *a1,
        unsigned int a2,
        _WORD *a3,
        _WORD *a4,
        _BYTE *a5)
{
  unsigned int v5; // r10d
  unsigned int v7; // r11d
  unsigned int v9; // ebp
  int v10; // r15d
  __int16 v11; // si
  unsigned __int8 *v12; // r14
  unsigned int v13; // r9d
  int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // eax
  int v25; // eax
  int v26; // r11d
  __int64 v27; // rax
  __int64 v28; // [rsp+20h] [rbp-38h]

  v5 = 0;
  v7 = a2;
  v9 = -1073741811;
  v10 = 0;
  v11 = a2;
  *a5 = 0;
  v12 = 0LL;
  *a3 = 0;
  *a4 = 0;
  if ( a2 )
  {
    if ( a2 >= 2 && a2 <= 0x28 )
    {
      v13 = 5;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v7 )
          {
LABEL_61:
            v9 = v5;
            *a4 = v11 - v7;
            return v9;
          }
          v15 = *a1;
          if ( (_BYTE)v15 != 1 )
          {
            break;
          }
          ++a1;
          --v7;
        }
        if ( !(_BYTE)v15 )
        {
          LOWORD(v7) = v7 - 1;
          goto LABEL_61;
        }
        if ( v7 < 2 )
        {
          v13 = 3;
          goto LABEL_4;
        }
        v16 = a1[1];
        v12 = a1;
        if ( v7 < v16 )
        {
          v13 = 4;
          goto LABEL_4;
        }
        if ( v15 == 7 )
        {
          if ( v16 < 3 )
          {
            goto LABEL_4;
          }
          v23 = v16 - 3;
          if ( v23 < 4 || (v23 & 3) != 0 )
          {
            goto LABEL_55;
          }
          v24 = a1[2];
          if ( v24 < 4 || (v24 & 3) != 0 || v23 < v24 - 4 )
          {
LABEL_54:
            v13 = 7;
            goto LABEL_4;
          }
        }
        else if ( v15 == 68 )
        {
          if ( v16 < 4 )
          {
            goto LABEL_4;
          }
          if ( (((a1[3] & 0xF) - 1) & 0xFD) != 0 )
          {
            if ( (a1[3] & 0xF) != 0 )
            {
              v13 = 8;
              goto LABEL_4;
            }
            v20 = 4;
          }
          else
          {
            v20 = 8;
          }
          v21 = v16 - 4;
          if ( v16 - 4 < v20 || v21 % v20 )
          {
            goto LABEL_55;
          }
          v22 = a1[2];
          if ( v22 < v13 || (v22 - 5) % v20 || v21 < v22 - 5 )
          {
            goto LABEL_54;
          }
        }
        else
        {
          if ( v15 != 131 )
          {
            if ( v15 != 137 )
            {
              if ( v15 != 148 )
              {
                v13 = 1;
                goto LABEL_4;
              }
              if ( (_BYTE)v16 != 4 )
              {
                goto LABEL_4;
              }
              goto LABEL_51;
            }
            *a5 = 1;
          }
          if ( (v10 & 0x48) != 0 )
          {
            goto LABEL_56;
          }
          v17 = a1[1];
          if ( v17 < 3 )
          {
            goto LABEL_4;
          }
          v18 = v17 - 3;
          if ( v18 < 4 || (v18 & 3) != 0 )
          {
LABEL_55:
            v13 = 6;
            goto LABEL_4;
          }
          v19 = a1[2];
          if ( v19 < 4 || (v19 & 3) != 0 || v18 < v19 - 4 )
          {
            goto LABEL_54;
          }
          if ( v18 > v19 - 4 )
          {
            *a3 = v11 + v19 - v7 - 1;
          }
        }
LABEL_51:
        v25 = Ipv4pMapOptionsToBits(*a1);
        if ( (v25 & v10) != 0 )
        {
LABEL_56:
          v13 = 9;
          goto LABEL_4;
        }
        v10 |= v25;
        v27 = a1[1];
        a1 += v27;
        v7 = v26 - v27;
      }
    }
    v13 = 2;
LABEL_4:
    if ( (unk_1402338AD & 4) != 0 )
    {
      if ( v12 )
      {
        v5 = *v12;
      }
      LODWORD(v28) = v5;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_IPV4_HOP_BY_HOP_OPTIONS,
        &MICROSOFT_TCPIP_PROVIDER,
        v13,
        v28);
    }
  }
  else
  {
    return 0;
  }
  return v9;
}
