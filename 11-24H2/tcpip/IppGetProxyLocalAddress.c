/*
 * XREFs of IppGetProxyLocalAddress @ 0x14000E3C0
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     HasPrefix @ 0x14000E5C0 (HasPrefix.c)
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppGetProxyLocalAddress(__int64 a1, const void *a2)
{
  __int64 v2; // rbx
  __int64 v3; // r11
  __int64 v6; // rbp
  size_t v7; // r15
  unsigned int v8; // edi
  char *v9; // r12
  __int64 *v10; // r11
  char v11; // dl
  unsigned int v12; // eax
  char *v13; // rcx
  __int64 result; // rax
  char v15; // dl
  char v16; // cl
  char v17; // dl
  char v18; // r11
  __int64 v19; // r9
  int v20; // edi
  char *v21; // r8
  char v22; // dl
  int Buf2; // [rsp+90h] [rbp+8h] BYREF

  v2 = a1 + 568;
  v3 = *(_QWORD *)(a1 + 568);
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  while ( 1 )
  {
    if ( v3 == v2 )
      return 0LL;
    v8 = *(unsigned __int8 *)(v3 + 16);
    v9 = (char *)(v3 + 24);
    if ( (unsigned __int8)HasPrefix(a2, v3 + 24, *(unsigned __int8 *)(v3 + 16)) )
      break;
    v3 = *v10;
  }
  if ( !*(_DWORD *)(v6 + 24) && (_BYTE)v8 != 8 * (_BYTE)v7 )
  {
    v18 = *(_BYTE *)(a1 + 393);
    v19 = v8 >> 3;
    v20 = v8 & 7;
    v12 = 0;
    Buf2 = 0;
    if ( (_DWORD)v7 )
    {
      v13 = v9;
      v21 = (char *)((char *)&Buf2 - v9);
      if ( v18 < 0 )
      {
        do
        {
          if ( v12 < (unsigned int)v19 )
            v11 = *v13;
          else
            v11 = 0;
          v21[(_QWORD)v13] = v11;
          ++v12;
          ++v13;
        }
        while ( v12 < (unsigned int)v7 );
      }
      else
      {
        do
        {
          if ( v12 < (unsigned int)v19 )
            v22 = *v13;
          else
            v22 = -1;
          v21[(_QWORD)v13] = v22;
          ++v12;
          ++v13;
        }
        while ( v12 < (unsigned int)v7 );
      }
    }
    if ( v20 )
    {
      v15 = -1 << (8 - v20);
      v16 = v9[v19];
      if ( v18 < 0 )
        v17 = v16 & v15;
      else
        v17 = v16 | ~v15;
      *((_BYTE *)&Buf2 + v19) = v17;
    }
    if ( !memcmp(a2, &Buf2, v7) || !memcmp(a2, v9, v7) )
      return 0LL;
  }
  result = IppCreateLocalAddress(v6, a2, (unsigned int)(*(_DWORD *)(v6 + 24) != 0) + 1);
  if ( result )
  {
    if ( !*(_DWORD *)(v6 + 24) )
      *(_DWORD *)(result + 104) = 4;
  }
  return result;
}
