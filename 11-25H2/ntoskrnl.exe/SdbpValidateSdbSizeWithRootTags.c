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
  unsigned int v1; // eax
  __int64 v3; // rdx
  char v4; // cl
  unsigned int v5; // edi
  char v6; // si
  char v7; // r14
  unsigned __int64 v8; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // rdx
  int v11; // ecx
  unsigned __int64 v12; // r15
  __int64 v13; // rax
  char v15; // [rsp+60h] [rbp+40h]
  unsigned __int16 v16; // [rsp+68h] [rbp+48h] BYREF
  unsigned int v17; // [rsp+70h] [rbp+50h] BYREF
  int v18; // [rsp+78h] [rbp+58h]

  v1 = *(_DWORD *)(a1 + 20);
  v17 = 0;
  v3 = 12LL;
  v4 = *(_BYTE *)(a1 + 2608) & 1;
  v16 = 0;
  v5 = 12;
  v18 = 0;
  v6 = 0;
  v15 = v4;
  v7 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return 0LL;
  }
  if ( v1 < 0xC )
  {
    return 3221225503LL;
  }
  v8 = v1;
  while ( 1 )
  {
    if ( v3 == v8 )
    {
      return 0LL;
    }
    v9 = v3 + 2;
    if ( v3 + 2 > v8 || !(unsigned int)SdbpReadMappedData(a1, v3, &v16, 2u) || v16 <= 0x1000u )
    {
      break;
    }
    v10 = v9;
    v11 = v16 & 0xF000;
    switch ( v11 )
    {
      case 4096:
        v13 = 0LL;
        v17 = 0;
        break;
      case 8192:
        v13 = 1LL;
        goto LABEL_20;
      case 12288:
        v13 = 2LL;
        goto LABEL_20;
      case 16384:
        goto LABEL_19;
      case 20480:
        v13 = 8LL;
        goto LABEL_20;
      case 24576:
LABEL_19:
        v13 = 4LL;
LABEL_20:
        v17 = v13;
        goto LABEL_26;
      default:
        if ( ((v11 - 28672) & 0xFFFFCFFF) != 0 || v11 == 40960 )
        {
          if ( !v7 || !v6 )
          {
            return 3221225700LL;
          }
LABEL_36:
          *(_DWORD *)(a1 + 20) = v5;
          return 0LL;
        }
        v12 = v9 + 4;
        if ( v12 > v8 )
        {
          goto LABEL_34;
        }
        if ( !(unsigned int)SdbpReadMappedData(a1, v10, &v17, 4u) )
        {
          return 3221225816LL;
        }
        v13 = v17;
        v10 = v12;
        break;
    }
    if ( (unsigned int)v13 >= 0xFFFFFFF )
    {
      return 3221225700LL;
    }
LABEL_26:
    if ( !v15 && (v13 & 1) != 0 )
    {
      v13 = (unsigned int)(v13 + 1);
      v17 = v13;
    }
    v3 = v13 + v10;
    if ( v3 > v5 )
    {
      if ( v3 > (__int64)v8 )
      {
        break;
      }
      v5 = v3;
      v7 |= v16 == 28673;
      v6 |= v16 == 30721;
      if ( ++v18 <= 256 )
      {
        continue;
      }
    }
    return 3221225700LL;
  }
LABEL_34:
  if ( v7 && v6 )
  {
    goto LABEL_36;
  }
  return 3221225503LL;
}
