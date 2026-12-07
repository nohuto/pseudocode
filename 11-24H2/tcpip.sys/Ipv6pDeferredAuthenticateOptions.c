/*
 * XREFs of Ipv6pDeferredAuthenticateOptions
 * Callers:
 *     <none>
 * Callees:
 *     IpSecAhProcessData
 */

__int64 __fastcall Ipv6pDeferredAuthenticateOptions(__int64 a1, __int64 a2, UCHAR a3)
{
  __int64 v3; // rbp
  unsigned int v4; // edi
  int v5; // r15d
  __int64 result; // rax
  UCHAR *v8; // r9
  UCHAR *v9; // rbx
  int v10; // esi
  UCHAR v11; // al
  ULONG v12; // r14d
  int v13; // ecx
  int v14; // eax
  unsigned __int32 v15; // [rsp+50h] [rbp+8h] BYREF
  UCHAR v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = *(unsigned __int16 *)(a1 + 288);
  v15 = 0;
  result = IpSecAhProcessData(v3, &v16, 1u);
  if ( (int)result < 0 )
  {
    return result;
  }
  v8 = (UCHAR *)(a2 + 1);
  v9 = (UCHAR *)(a2 + 2);
  v10 = 8 * *v8 + 6;
  while ( v10 )
  {
    v11 = *v9;
    if ( *v9 )
    {
      if ( v11 == 0xC2 )
      {
        if ( v5 )
        {
          result = IpSecAhProcessData(v3, v8, (int)v9 - (int)v8 + 2);
          if ( (int)result < 0 )
          {
            return result;
          }
          v15 = _byteswap_ulong(_byteswap_ulong(*(_DWORD *)(v9 + 2)) - v5);
          result = IpSecAhProcessData(v3, (UCHAR *)&v15, 4u);
          if ( (int)result < 0 )
          {
            return result;
          }
          v10 -= 6;
          v8 = v9 + 6;
          goto LABEL_11;
        }
LABEL_16:
        v13 = v9[1];
        v10 += -2 - v13;
        v9 += (unsigned int)(v13 + 1) + 1;
      }
      else
      {
        if ( (v11 & 0x20) == 0 )
        {
          goto LABEL_16;
        }
        result = IpSecAhProcessData(v3, v8, (int)v9 - (int)v8 + 2);
        if ( (int)result < 0 )
        {
          return result;
        }
        v12 = v9[1];
        result = IpSecAhProcessData(v3, Zero, v12);
        if ( (int)result < 0 )
        {
          return result;
        }
        v10 += -2 - v12;
        v8 = &v9[v12 + 2];
LABEL_11:
        v9 = v8;
      }
    }
    else
    {
      ++v9;
      --v10;
    }
  }
  if ( v8 == v9 )
  {
    return 0LL;
  }
  v14 = IpSecAhProcessData(v3, v8, (int)v9 - (int)v8);
  if ( v14 < 0 )
  {
    return (unsigned int)v14;
  }
  return v4;
}
