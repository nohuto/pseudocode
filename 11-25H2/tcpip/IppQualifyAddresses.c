/*
 * XREFs of IppQualifyAddresses @ 0x140077D10
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x140077528 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     Ipv6SitePrefixMatch @ 0x14012F754 (Ipv6SitePrefixMatch.c)
 *     IppDetermineLinkLocalScopeId @ 0x14013FD78 (IppDetermineLinkLocalScopeId.c)
 */

struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *__fastcall IppQualifyAddresses(
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a1,
        unsigned int *a2,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a3,
        __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v6; // edi
  char v8; // r9
  char v9; // r13
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v10; // r11
  _DWORD *v11; // r15
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *result; // rax
  unsigned int v13; // r10d
  __int64 v14; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v15; // ebx
  unsigned int v16; // r12d
  unsigned int i; // r15d
  _DWORD *v18; // r8
  __int64 v19; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v20; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v21; // eax

  v4 = *a2;
  v5 = 0LL;
  v6 = scopeid_unspecified.0;
  v8 = 0;
  v9 = 0;
  v10 = a3;
  v11 = a2;
  result = a1;
  v13 = 0;
  if ( (_DWORD)v4 )
  {
    v14 = (__int64)&a3[2] + 1;
    while ( 1 )
    {
      if ( *(_BYTE *)(v14 - 1) != 0xFE )
        goto LABEL_4;
      if ( (*(_BYTE *)v14 & 0xC0) != 0xC0 )
        break;
      if ( *(_DWORD *)(v14 + 15) )
        goto LABEL_4;
      v8 = 1;
LABEL_28:
      if ( v9 )
      {
LABEL_6:
        result = a1;
        goto LABEL_7;
      }
LABEL_5:
      ++v13;
      v14 += 28LL;
      if ( v13 >= (unsigned int)v4 )
        goto LABEL_6;
    }
    if ( (*(_BYTE *)v14 & 0xC0) == 0x80 && !*(_DWORD *)(v14 + 15) )
      v9 = 1;
LABEL_4:
    if ( !v8 )
      goto LABEL_5;
    goto LABEL_28;
  }
LABEL_7:
  v15 = scopeid_unspecified.0;
  if ( v8 )
  {
    v16 = *a2;
    for ( i = 0; i < v16; ++i )
    {
      v20 = &v10[7 * i + 2];
      if ( (*(_BYTE *)v20 & 0xF0) != 0 && (*(_BYTE *)v20 & 0xF0) != 0xF0 )
      {
        v21 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)Ipv6SitePrefixMatch(a1);
        if ( v21 )
        {
          if ( v15 )
          {
            if ( v15 != v21 )
            {
              v10 = a3;
              v15 = 0;
              break;
            }
          }
          else
          {
            v15 = v21;
          }
        }
        v10 = a3;
      }
    }
    result = a1;
    v11 = a2;
  }
  if ( v9 )
  {
    result = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)IppDetermineLinkLocalScopeId(
                                                                                                 result,
                                                                                                 (unsigned int)*v11,
                                                                                                 v10);
    v10 = a3;
    v6 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)result;
  }
  if ( (_DWORD)v4 )
  {
    v18 = (_DWORD *)(a4 + 4);
    v19 = v4;
    result = v10 + 6;
    do
    {
      if ( *(_DWORD *)result || result[-4] != 0xFE )
        goto LABEL_16;
      if ( (*((_BYTE *)&result[-4] + 1) & 0xC0) == 0x80 )
      {
        if ( v6 )
        {
          *result = v6;
LABEL_16:
          if ( a4 )
          {
            *(_DWORD *)(a4 + 8 * v5 + 4) = *v18;
            v5 = (unsigned int)(v5 + 1);
          }
        }
      }
      else
      {
        if ( (*((_BYTE *)&result[-4] + 1) & 0xC0) != 0xC0 )
          goto LABEL_16;
        if ( v15 )
        {
          *result = v15;
          goto LABEL_16;
        }
      }
      result += 7;
      v18 += 2;
      --v19;
    }
    while ( v19 );
  }
  *v11 = v5;
  return result;
}
