/*
 * XREFs of InsertLocaleHashNode @ 0x18003A530
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003A3D0 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800EA944 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 */

_QWORD *__fastcall InsertLocaleHashNode(_QWORD *P)
{
  __int16 *v1; // rdi
  _QWORD *v2; // r9
  _QWORD *v3; // r11
  __int16 *v4; // rdx
  int v5; // eax
  int v6; // r8d
  int v7; // ecx
  __int16 v8; // ax
  int v9; // eax
  __int64 v10; // rsi
  _QWORD *v11; // rbx
  __int16 *v12; // r8
  int v13; // r10d
  __int16 *j; // r9
  __int16 v16; // dx
  __int16 v17; // cx
  volatile __int64 *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 i; // rax
  int v22; // ecx

  v1 = (__int16 *)P[1];
  v2 = 0LL;
  v3 = P;
  v4 = v1;
  v5 = 12;
  if ( v1 )
  {
    v6 = 10;
    if ( *v1 )
    {
      do
      {
        if ( !v6 )
          break;
        v7 = 2 * v5;
        v8 = *v4;
        if ( *v4 == 45 || v8 == 95 )
          v9 = v6;
        else
          v9 = v8 & 0xDF;
        ++v4;
        --v6;
        v5 = v7 ^ v9;
      }
      while ( *v4 );
    }
  }
  v10 = ((_BYTE)v5 + BYTE1(v5)) & 0x7F;
  v11 = (_QWORD *)*((_QWORD *)qword_1803AFC60 + v10);
  while ( 2 )
  {
    if ( !v11 )
    {
      v3[12] = 0LL;
      if ( v2 )
        v18 = v2 + 12;
      else
        v18 = (volatile __int64 *)((char *)qword_1803AFC60 + 8 * v10);
      _InterlockedExchange64(v18, (__int64)v3);
      if ( (*(_WORD *)v3 & 0x3FF) != 0 || IsUnspecifiedLcid(*(_DWORD *)v3) )
      {
        v19 = *(_DWORD *)v3 & 0x7F ^ ((unsigned int)(*(_DWORD *)v3 ^ (*(_DWORD *)v3 >> 7)) >> 7) & 0x7F;
        v20 = *((_QWORD *)::P + v19);
        for ( i = v20; i; i = *(_QWORD *)(i + 88) )
        {
          if ( *(_DWORD *)i == *(_DWORD *)v3 )
            return v3;
          v20 = i;
        }
        v3[11] = 0LL;
        if ( !v20 )
        {
          _InterlockedExchange64((volatile __int64 *)::P + v19, (__int64)v3);
          return v3;
        }
        _InterlockedExchange64((volatile __int64 *)(v20 + 88), (__int64)v3);
      }
      else if ( !gpOneCustomHashNode && v22 == 3072 )
      {
        gpOneCustomHashNode = (__int64)v3;
      }
      return v3;
    }
    v12 = (__int16 *)v11[1];
    v13 = 85;
    for ( j = v1; v13 > 0; ++j )
    {
      v16 = *v12;
      if ( !*v12 )
        break;
      v17 = *j;
      if ( !*j )
        goto LABEL_30;
      if ( (unsigned __int16)(v16 - 65) <= 0x19u )
        v16 |= 0x20u;
      if ( (unsigned __int16)(v17 - 65) <= 0x19u )
        v17 |= 0x20u;
      if ( v16 == 95 )
        v16 = 45;
      if ( v17 == 95 )
        v17 = 45;
      if ( v16 != v17 )
        goto LABEL_30;
      --v13;
      ++v12;
    }
    if ( *v12 || *j )
    {
LABEL_30:
      v2 = v11;
      v11 = (_QWORD *)v11[12];
      continue;
    }
    break;
  }
  if ( v3 != v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  return v11;
}
