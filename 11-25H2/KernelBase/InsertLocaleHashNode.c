/*
 * XREFs of InsertLocaleHashNode @ 0x18003C7D0
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003C660 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800E7EFC (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     IsUnspecifiedLcid @ 0x18003B9F0 (IsUnspecifiedLcid.c)
 */

_QWORD *__fastcall InsertLocaleHashNode(_QWORD *P)
{
  _QWORD *v1; // r11
  _QWORD *v2; // rcx
  _WORD *v3; // rdi
  int v4; // r9d
  _WORD *v5; // rdx
  __int16 v6; // ax
  int i; // r8d
  int v8; // r9d
  __int64 v9; // rsi
  _QWORD *v10; // rbx
  __int16 *v11; // r8
  int v12; // r10d
  __int16 *k; // r9
  __int16 v14; // cx
  __int16 v15; // dx
  volatile __int64 *v16; // rcx
  int v17; // r9d
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 j; // rax
  int v22; // ecx

  v1 = P;
  v2 = 0LL;
  v3 = (_WORD *)v1[1];
  v4 = 12;
  v5 = v3;
  if ( v3 )
  {
    v6 = *v3;
    for ( i = 10; v6; --i )
    {
      if ( !i )
        break;
      v8 = 2 * v4;
      if ( v6 == 45 || v6 == 95 )
        v4 = i ^ v8;
      else
        v4 = v6 & 0xDF ^ v8;
      v6 = v5[1];
      ++v5;
    }
  }
  v9 = 8LL * (((_BYTE)v4 + BYTE1(v4)) & 0x7F);
  v10 = *(_QWORD **)((char *)qword_1803AECC0 + v9);
  while ( 2 )
  {
    if ( !v10 )
    {
      v1[12] = 0LL;
      if ( v2 )
        v16 = v2 + 12;
      else
        v16 = (volatile __int64 *)((char *)qword_1803AECC0 + v9);
      _InterlockedExchange64(v16, (__int64)v1);
      if ( (*(_WORD *)v1 & 0x3FF) != 0 || IsUnspecifiedLcid(*(_DWORD *)v1) )
      {
        v17 = *(_DWORD *)v1;
        v18 = ((unsigned __int8)v17 ^ (unsigned __int8)(((unsigned int)v17 ^ (*(_DWORD *)v1 >> 7)) >> 7)) & 0x7F;
        v19 = *((_QWORD *)::P + v18);
        for ( j = v19; j; j = *(_QWORD *)(j + 88) )
        {
          if ( *(_DWORD *)j == v17 )
            return v1;
          v19 = j;
        }
        v1[11] = 0LL;
        if ( !v19 )
        {
          _InterlockedExchange64((volatile __int64 *)::P + v18, (__int64)v1);
          return v1;
        }
        _InterlockedExchange64((volatile __int64 *)(v19 + 88), (__int64)v1);
      }
      else if ( !gpOneCustomHashNode && v22 == 3072 )
      {
        gpOneCustomHashNode = (__int64)v1;
        return v1;
      }
      return v1;
    }
    v11 = (__int16 *)v10[1];
    v12 = 85;
    for ( k = (__int16 *)v1[1]; v12 > 0; ++k )
    {
      v14 = *v11;
      if ( !*v11 )
        break;
      v15 = *k;
      if ( !*k )
        goto LABEL_14;
      if ( (unsigned __int16)(v14 - 65) <= 0x19u )
        v14 |= 0x20u;
      if ( (unsigned __int16)(v15 - 65) <= 0x19u )
        v15 |= 0x20u;
      if ( v14 == 95 )
        v14 = 45;
      if ( v15 == 95 )
        v15 = 45;
      if ( v14 != v15 )
        goto LABEL_14;
      --v12;
      ++v11;
    }
    if ( *v11 || *k )
    {
LABEL_14:
      v2 = v10;
      v10 = (_QWORD *)v10[12];
      continue;
    }
    break;
  }
  if ( v1 != v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  return v10;
}
