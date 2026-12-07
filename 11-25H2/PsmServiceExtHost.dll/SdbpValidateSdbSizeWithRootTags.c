/*
 * XREFs of SdbpValidateSdbSizeWithRootTags
 * Callers:
 *     SdbpOpenDatabaseInMemory
 *     SdbpValidateAndApplyCompatFlags
 * Callees:
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbpValidateSdbSizeWithRootTags(__int64 a1)
{
  char v1; // al
  __int64 v2; // rdx
  unsigned int v4; // edi
  char v5; // si
  char v6; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // r15
  unsigned __int64 v9; // rdx
  int v10; // ecx
  unsigned __int64 v11; // r15
  __int64 v12; // rax
  char v14; // [rsp+60h] [rbp+40h]
  unsigned __int16 v15; // [rsp+68h] [rbp+48h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+50h] BYREF
  int v17; // [rsp+78h] [rbp+58h]

  v1 = *(_BYTE *)(a1 + 2608) & 1;
  v16 = 0;
  v2 = 12LL;
  v4 = 12;
  v15 = 0;
  v5 = 0;
  v17 = 0;
  v6 = 0;
  v14 = v1;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 20) < 0xCu )
  {
    return 3221225503LL;
  }
  v7 = *(unsigned int *)(a1 + 20);
  while ( 1 )
  {
    if ( v2 == v7 )
    {
      return 0LL;
    }
    v8 = v2 + 2;
    if ( v2 + 2 > v7 || !(unsigned int)SdbpReadMappedData(a1, v2, &v15, 2u) || v15 <= 0x1000u )
    {
      break;
    }
    v9 = v8;
    v10 = v15 & 0xF000;
    switch ( v10 )
    {
      case 4096:
        v12 = 0LL;
        v16 = 0;
        break;
      case 8192:
        v12 = 1LL;
        goto LABEL_20;
      case 12288:
        v12 = 2LL;
        goto LABEL_20;
      case 16384:
        goto LABEL_19;
      case 20480:
        v12 = 8LL;
        goto LABEL_20;
      case 24576:
LABEL_19:
        v12 = 4LL;
LABEL_20:
        v16 = v12;
        goto LABEL_26;
      default:
        if ( ((v10 - 28672) & 0xFFFFCFFF) != 0 || v10 == 40960 )
        {
          if ( !v6 || !v5 )
          {
            return 3221225700LL;
          }
LABEL_36:
          *(_DWORD *)(a1 + 20) = v4;
          return 0LL;
        }
        v11 = v8 + 4;
        if ( v11 > v7 )
        {
          goto LABEL_34;
        }
        if ( !(unsigned int)SdbpReadMappedData(a1, v9, &v16, 4u) )
        {
          return 3221225816LL;
        }
        v12 = v16;
        v9 = v11;
        break;
    }
    if ( (unsigned int)v12 >= 0xFFFFFFF )
    {
      return 3221225700LL;
    }
LABEL_26:
    if ( !v14 && (v12 & 1) != 0 )
    {
      v12 = (unsigned int)(v12 + 1);
      v16 = v12;
    }
    v2 = v12 + v9;
    if ( v2 > v4 )
    {
      if ( v2 > (__int64)v7 )
      {
        break;
      }
      v4 = v2;
      v6 |= v15 == 28673;
      v5 |= v15 == 30721;
      if ( ++v17 <= 256 )
      {
        continue;
      }
    }
    return 3221225700LL;
  }
LABEL_34:
  if ( v6 && v5 )
  {
    goto LABEL_36;
  }
  return 3221225503LL;
}
