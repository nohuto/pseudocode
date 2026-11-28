/*
 * XREFs of Ipv4ProcessOptionsHelper @ 0x140102880
 * Callers:
 *     Ipv4pSkipNetworkLayerHeaders @ 0x14004EE50 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv4pProcessOptions @ 0x14013EAF4 (Ipv4pProcessOptions.c)
 * Callees:
 *     Ipv4pInvalidOptionLength @ 0x140191070 (Ipv4pInvalidOptionLength.c)
 *     Ipv4pProcessTimestampOption @ 0x14019120C (Ipv4pProcessTimestampOption.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv4ProcessOptionsHelper(
        struct _NET_BUFFER *a1,
        ULONG a2,
        __int64 a3,
        _DWORD *a4,
        char *a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  char v9; // r12
  unsigned int v10; // r15d
  unsigned __int8 *DataBuffer; // r14
  unsigned int v13; // eax
  unsigned int v14; // esi
  int v15; // r9d
  char v16; // al
  bool v17; // zf
  char v18; // al
  char v19; // [rsp+30h] [rbp-88h] BYREF
  char v20; // [rsp+31h] [rbp-87h]
  ULONG v21; // [rsp+34h] [rbp-84h]
  _BYTE *v22; // [rsp+38h] [rbp-80h]
  _BYTE Storage[40]; // [rsp+40h] [rbp-78h] BYREF

  v6 = 0;
  v21 = a2;
  v22 = a6;
  v20 = 0;
  v9 = 0;
  v19 = 0;
  v10 = a2;
  *a6 = 1;
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(a1, a2, Storage, 1u, 0);
  *a4 = 0;
  while ( v10 )
  {
    v13 = *DataBuffer;
    if ( (unsigned __int8)v13 < 2u )
    {
      v15 = 1;
      v14 = 1;
    }
    else
    {
      if ( v10 < 2 || (v14 = DataBuffer[1], v10 < v14) )
      {
        ++*a4;
        return (unsigned int)-1073741285;
      }
      v15 = 1;
    }
    if ( v20 && (_BYTE)v13 )
      return (unsigned int)-1073741285;
    if ( v13 <= 0x83 )
    {
      if ( v13 == 131 )
        goto LABEL_46;
      if ( !(_BYTE)v13 )
      {
        v20 = 1;
        goto LABEL_16;
      }
      if ( v13 != 1 )
      {
        if ( v13 != 7 )
        {
          if ( v13 == 68 )
          {
            if ( (unsigned __int8)Ipv4pInvalidOptionLength(DataBuffer + 2, v14, 4LL, 1LL) )
              goto LABEL_32;
            if ( a3 )
            {
              if ( !(unsigned __int8)Ipv4pProcessTimestampOption(a3, DataBuffer, &v19) )
                return (unsigned int)-1073741285;
              v9 = v19;
            }
            goto LABEL_16;
          }
          if ( v13 != 130 )
            return (unsigned int)-1073741285;
          v17 = v14 == 11;
          goto LABEL_50;
        }
        if ( (unsigned __int8)Ipv4pInvalidOptionLength(DataBuffer + 2, v14, 3LL, 1LL) )
          goto LABEL_32;
        if ( a3 )
        {
          *(_BYTE *)(a3 + 186) |= v15;
          if ( dword_14021F68C == 2 )
          {
            *v22 = 0;
            return (unsigned int)-1073741285;
          }
        }
      }
    }
    else
    {
      switch ( v13 )
      {
        case 0x88u:
          v17 = v14 == 4;
LABEL_50:
          if ( !v17 )
            goto LABEL_32;
          break;
        case 0x89u:
          if ( a3 )
            *(_BYTE *)(a3 + 185) |= 0x10u;
LABEL_46:
          if ( (unsigned __int8)Ipv4pInvalidOptionLength(DataBuffer + 2, v14, 3LL, 1LL) )
            goto LABEL_32;
          if ( a3 )
          {
            v18 = v21 - v10;
            *(_DWORD *)(a3 + 316) = v14;
            *(_BYTE *)(a3 + 312) = v18 + 20;
          }
          break;
        case 0x94u:
          if ( v14 != 4 )
            goto LABEL_32;
          if ( a3 )
            *(_BYTE *)(a3 + 185) |= 2u;
          break;
        case 0x95u:
          if ( v14 < 2 )
          {
LABEL_32:
            *a4 += v15;
            return (unsigned int)-1073741285;
          }
          break;
        default:
          return (unsigned int)-1073741285;
      }
    }
LABEL_16:
    *a4 += v14;
    v10 -= v14;
    DataBuffer += v14;
    if ( *a5 || (v16 = 0, v9) )
      v16 = 1;
    *a5 = v16;
    v9 = 0;
    v19 = 0;
  }
  return v6;
}
