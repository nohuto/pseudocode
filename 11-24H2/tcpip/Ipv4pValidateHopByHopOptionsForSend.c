/*
 * XREFs of Ipv4pValidateHopByHopOptionsForSend @ 0x14011FA30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1401345DC (McTemplateK0qq_EtwWriteTransfer.c)
 *     Ipv4pMapOptionsToBits @ 0x1401946F4 (Ipv4pMapOptionsToBits.c)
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
  __int64 v13; // r9
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  unsigned int v22; // eax
  unsigned int v23; // eax
  int v24; // eax
  int v25; // r11d
  __int64 v26; // rax
  _WORD *v27; // [rsp+70h] [rbp+18h]

  v27 = a3;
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
      v13 = 5LL;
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
            break;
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
          v13 = 3LL;
          goto LABEL_4;
        }
        v16 = a1[1];
        v12 = a1;
        if ( v7 < (unsigned int)v16 )
        {
          v13 = 4LL;
          goto LABEL_4;
        }
        if ( v15 == 7 )
        {
          if ( (unsigned int)v16 < 3 )
            goto LABEL_4;
          v16 = (unsigned int)(v16 - 3);
          if ( (unsigned int)v16 < 4 || (v16 & 3) != 0 )
            goto LABEL_55;
          v23 = a1[2];
          if ( v23 < 4 || (v23 & 3) != 0 || (unsigned int)v16 < v23 - 4 )
          {
LABEL_54:
            v13 = 7LL;
            goto LABEL_4;
          }
        }
        else if ( v15 == 68 )
        {
          if ( (unsigned int)v16 < 4 )
            goto LABEL_4;
          if ( (((a1[3] & 0xF) - 1) & 0xFD) != 0 )
          {
            if ( (a1[3] & 0xF) != 0 )
            {
              v13 = 8LL;
              goto LABEL_4;
            }
            v20 = 4;
          }
          else
          {
            v20 = 8;
          }
          v21 = v16 - 4;
          if ( (int)v16 - 4 < v20 || v21 % v20 )
            goto LABEL_55;
          v22 = a1[2];
          if ( v22 < (unsigned int)v13 )
            goto LABEL_54;
          v16 = (v22 - 5) % v20;
          if ( (_DWORD)v16 || v21 < v22 - 5 )
            goto LABEL_54;
          a3 = v27;
        }
        else
        {
          if ( v15 != 131 )
          {
            if ( v15 != 137 )
            {
              if ( v15 != 148 )
              {
                v13 = 1LL;
                goto LABEL_4;
              }
              if ( (_BYTE)v16 != 4 )
                goto LABEL_4;
              goto LABEL_51;
            }
            *a5 = 1;
          }
          if ( (v10 & 0x48) != 0 )
            goto LABEL_56;
          v17 = a1[1];
          if ( v17 < 3 )
            goto LABEL_4;
          v18 = v17 - 3;
          if ( v18 < 4 || (v18 & 3) != 0 )
          {
LABEL_55:
            v13 = 6LL;
            goto LABEL_4;
          }
          v19 = a1[2];
          if ( v19 < 4 )
            goto LABEL_54;
          if ( (v19 & 3) != 0 )
            goto LABEL_54;
          v16 = v19 - 4;
          if ( v18 < (unsigned int)v16 )
            goto LABEL_54;
          if ( v18 > (unsigned int)v16 )
            *a3 = v11 + v19 - v7 - 1;
        }
LABEL_51:
        v24 = Ipv4pMapOptionsToBits(*a1, v16, a3, v13);
        if ( (v24 & v10) != 0 )
        {
LABEL_56:
          v13 = 9LL;
          goto LABEL_4;
        }
        v10 |= v24;
        v26 = a1[1];
        a1 += v26;
        v7 = v25 - v26;
      }
    }
    v13 = 2LL;
LABEL_4:
    if ( (byte_1402339CD & 4) != 0 )
    {
      if ( v12 )
        v5 = *v12;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_IPV4_HOP_BY_HOP_OPTIONS,
        &MICROSOFT_TCPIP_PROVIDER,
        v13,
        v5);
    }
  }
  else
  {
    return 0;
  }
  return v9;
}
