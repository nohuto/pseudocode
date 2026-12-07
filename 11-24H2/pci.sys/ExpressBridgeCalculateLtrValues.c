/*
 * XREFs of ExpressBridgeCalculateLtrValues
 * Callers:
 *     PciBus_Start
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ExpressBridgeCalculateLtrValues(_DWORD *a1, unsigned int a2)
{
  __int64 v3; // r8
  bool v4; // zf
  int v5; // r10d
  int v6; // r10d
  unsigned int v7; // r9d
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rcx
  unsigned __int64 result; // rax
  int v12; // edx
  int v13; // edx
  unsigned int v14; // r8d
  __int64 v15; // r9

  if ( *a1 == 4 )
  {
LABEL_4:
    a1[528] = a2;
    return result;
  }
  if ( *a1 != 5 )
  {
    if ( *a1 != 6 )
    {
      return result;
    }
    goto LABEL_4;
  }
  if ( a2 )
  {
    v3 = ((unsigned __int64)(a2 & 0x3FF) << (5 * ((a2 >> 10) & 7))) + 1024;
    v4 = !_BitScanReverse((unsigned int *)&v5, HIDWORD(v3));
    if ( v4 )
    {
      _BitScanReverse((unsigned int *)&v6, v3);
    }
    else
    {
      v6 = v5 + 32;
    }
    v7 = a2 & 0xFFFFE3FF;
    if ( v6 >= 10 )
    {
      v8 = (v6 - 5) / 5u;
      do
      {
        v3 >>= 5;
        v7 ^= ((unsigned __int16)v7 ^ (unsigned __int16)(v7 + 1024)) & 0x1C00;
        --v8;
      }
      while ( v8 );
    }
    v9 = v7 & 0xFFFFFC00 | v3 & 0x3FF;
    v10 = ((((unsigned __int64)v9 >> 16) & 0x3FF) << (5 * ((v9 >> 26) & 7))) + 1024;
    result = HIDWORD(v10);
    v4 = !_BitScanReverse((unsigned int *)&v12, HIDWORD(v10));
    if ( v4 )
    {
      _BitScanReverse((unsigned int *)&v13, v10);
    }
    else
    {
      v13 = v12 + 32;
    }
    v14 = v9 & 0xE3FFFFFF;
    if ( v13 >= 10 )
    {
      v15 = (v13 - 5) / 5u;
      do
      {
        v10 >>= 5;
        result = (v14 ^ (v14 + 0x4000000)) & 0x1C000000;
        v14 ^= result;
        --v15;
      }
      while ( v15 );
    }
    a1[528] = v14 & 0xFC00FFFF | ((v10 & 0x3FF) << 16);
  }
  else
  {
    a1[528] = 0;
  }
  return result;
}
