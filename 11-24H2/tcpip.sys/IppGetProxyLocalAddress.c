/*
 * XREFs of IppGetProxyLocalAddress
 * Callers:
 *     IppHandleNeighborSolicitation
 * Callees:
 *     HasPrefix
 *     IppCreateLocalAddress
 *     memcmp
 */

_DWORD *__fastcall IppGetProxyLocalAddress(volatile signed __int64 *a1, IN_ADDR *a2)
{
  volatile signed __int64 *v2; // rbx
  __int64 v3; // r11
  __int64 v6; // rbp
  size_t v7; // r15
  unsigned __int8 v8; // si
  unsigned int v9; // edi
  char *v10; // r12
  __int64 *v11; // r11
  char v12; // dl
  unsigned int v13; // eax
  char *v14; // rcx
  _DWORD *result; // rax
  char v16; // dl
  char v17; // cl
  char v18; // dl
  char v19; // r11
  __int64 v20; // r9
  int v21; // edi
  char *v22; // r8
  char v23; // dl
  int Buf2; // [rsp+90h] [rbp+8h] BYREF

  v2 = a1 + 71;
  v3 = *((_QWORD *)a1 + 71);
  v6 = *(_QWORD *)(*a1 + 40);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v8 = 8 * v7;
  while ( 1 )
  {
    if ( (volatile signed __int64 *)v3 == v2 )
    {
      return 0LL;
    }
    v9 = *(unsigned __int8 *)(v3 + 16);
    v10 = (char *)(v3 + 24);
    if ( HasPrefix((char *)a2, (char *)(v3 + 24), v9) )
    {
      break;
    }
    v3 = *v11;
  }
  if ( !*(_DWORD *)(v6 + 24) && (_BYTE)v9 != v8 )
  {
    v19 = *((_BYTE *)a1 + 393);
    v20 = v9 >> 3;
    v21 = v9 & 7;
    v13 = 0;
    Buf2 = 0;
    if ( (_DWORD)v7 )
    {
      v14 = v10;
      v22 = (char *)((char *)&Buf2 - v10);
      if ( v19 < 0 )
      {
        do
        {
          if ( v13 < (unsigned int)v20 )
          {
            v12 = *v14;
          }
          else
          {
            v12 = 0;
          }
          v22[(_QWORD)v14] = v12;
          ++v13;
          ++v14;
        }
        while ( v13 < (unsigned int)v7 );
      }
      else
      {
        do
        {
          if ( v13 < (unsigned int)v20 )
          {
            v23 = *v14;
          }
          else
          {
            v23 = -1;
          }
          v22[(_QWORD)v14] = v23;
          ++v13;
          ++v14;
        }
        while ( v13 < (unsigned int)v7 );
      }
    }
    if ( v21 )
    {
      v16 = -1 << (8 - v21);
      v17 = v10[v20];
      if ( v19 < 0 )
      {
        v18 = v17 & v16;
      }
      else
      {
        v18 = v17 | ~v16;
      }
      *((_BYTE *)&Buf2 + v20) = v18;
    }
    if ( !memcmp(a2, &Buf2, v7) || !memcmp(a2, v10, v7) )
    {
      return 0LL;
    }
  }
  result = IppCreateLocalAddress(v6, a2, (unsigned int)(*(_DWORD *)(v6 + 24) != 0) + 1, a1, 17, -1, -1, v8, 0LL, 0, 0);
  if ( result )
  {
    if ( !*(_DWORD *)(v6 + 24) )
    {
      result[26] = 4;
    }
  }
  return result;
}
