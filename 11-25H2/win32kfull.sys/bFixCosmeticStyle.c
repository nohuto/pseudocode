/*
 * XREFs of bFixCosmeticStyle
 * Callers:
 *     ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall bFixCosmeticStyle(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  int v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+24h] [rbp-1Ch]
  unsigned int v11; // [rsp+28h] [rbp-18h]

  if ( !*(_QWORD *)(a1 + 24) || (*(_DWORD *)a1 & 3) != 0 )
  {
    return 1LL;
  }
  v2 = *(_DWORD *)(a1 + 20);
  if ( v2 <= 0x10 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0LL;
    if ( !v2 )
    {
      return 1LL;
    }
  }
  else
  {
    v9 = 63305580;
    v10 = 1;
    v11 = v2;
    RtlLogUnexpectedCodepath((__int64)&v9);
    v3 = 0;
    *(_DWORD *)(a1 + 20) = 16;
    v4 = 0;
    v5 = 0LL;
  }
  do
  {
    v6 = *(_QWORD *)(a1 + 24);
    v7 = *(_DWORD *)(v6 + 4 * v5);
    if ( v7 > 0 )
    {
      if ( v7 > 0x3FFF )
      {
        v3 |= 4u;
        *(_DWORD *)(v6 + 4 * v5) = 0x3FFF;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 4 * v5) = 1;
      v3 |= (v7 >> 31) + 2;
    }
    v4 += *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * v5);
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < *(_DWORD *)(a1 + 20) );
  if ( v3 )
  {
    v11 = v3;
    v9 = 63305580;
    v10 = 2;
    RtlLogUnexpectedCodepath((__int64)&v9);
  }
  if ( v4 > 0x3FFF )
  {
    v9 = 63305580;
    v10 = 3;
    v11 = v4;
    RtlLogUnexpectedCodepath((__int64)&v9);
    return 0LL;
  }
  return 1LL;
}
