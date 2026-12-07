/*
 * XREFs of RaspGetXExtent
 * Callers:
 *     BcpGetCharacterMaxResourceProfile
 *     BgpRasGetGlyphAdvanceWidth
 * Callees:
 *     memset_0
 *     RaspAddCacheEntry
 *     RaspAllocateMemory
 *     RaspFreeMemory
 *     RaspGetCacheEntry
 *     RaspRasterize
 */

__int64 RaspGetXExtent(unsigned __int16 a1, __int64 a2, _DWORD *a3, ...)
{
  __int64 *v3; // r14
  int v7; // esi
  __int64 v8; // rdi
  __int64 v9; // r15
  int v10; // ecx
  int v11; // r8d
  __int64 v12; // r8
  __int64 v13; // r9
  _BYTE *Memory; // rbx
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // ecx
  __int128 v21; // [rsp+50h] [rbp-69h] BYREF
  __int64 v22; // [rsp+60h] [rbp-59h]
  _BYTE v23[144]; // [rsp+70h] [rbp-49h] BYREF
  int v24; // [rsp+110h] [rbp+57h] BYREF
  __int64 v25; // [rsp+118h] [rbp+5Fh]
  __int64 v26; // [rsp+120h] [rbp+67h]
  __int64 v27; // [rsp+128h] [rbp+6Fh] BYREF
  va_list va; // [rsp+128h] [rbp+6Fh]
  __int64 v29; // [rsp+130h] [rbp+77h] BYREF
  va_list va1; // [rsp+130h] [rbp+77h]
  __int64 *v31; // [rsp+138h] [rbp+7Fh] BYREF
  va_list va2; // [rsp+138h] [rbp+7Fh]
  va_list va3; // [rsp+140h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v27 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v29 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v31 = va_arg(va3, __int64 *);
  v25 = a2;
  v3 = v31;
  memset_0(v23, 0, 0x46uLL);
  v24 = 0;
  v7 = 0;
  v31 = 0LL;
  v8 = 0LL;
  v9 = *v3;
  v10 = 0;
  v27 = 0LL;
  LODWORD(v29) = 0;
  v22 = 0LL;
  v21 = 0LL;
  if ( a1 < 0x20u )
  {
LABEL_11:
    *a3 = v10;
    if ( !v9 && v7 >= 0 )
    {
      return (unsigned int)v7;
    }
    goto LABEL_13;
  }
  v11 = *(_DWORD *)(a2 + 16);
  v26 = *(_QWORD *)(a2 + 8);
  RaspGetCacheEntry((__int64 **)&RaspBitmapCache, a1, v11, *(_DWORD *)(v26 + 40), v26, (__int64 **)va2);
  Memory = v31;
  if ( v31 )
  {
LABEL_10:
    v10 = *((_DWORD *)Memory + 11);
    v3[2] = *(_QWORD *)(Memory + 62);
    goto LABEL_11;
  }
  v15 = v25;
  v7 = RaspRasterize(v25, a1, v12, v13, 0, (__int64 *)va, (__int64 *)va1, &v24, v3);
  if ( v7 < 0 )
  {
    v8 = v27;
    v10 = v29;
    goto LABEL_11;
  }
  if ( v9 )
  {
    Memory = v23;
LABEL_8:
    v16 = *(_DWORD *)(v15 + 16);
    v17 = v3[2];
    v18 = v26;
    v8 = v27;
    v19 = *(_DWORD *)(v26 + 40);
    *((_DWORD *)Memory + 10) = v16;
    *((_DWORD *)Memory + 11) = v29;
    *((_DWORD *)Memory + 12) = v24;
    *((_DWORD *)Memory + 13) = 4;
    *((_DWORD *)Memory + 14) = 4;
    *((_WORD *)Memory + 30) = a1;
    *((_DWORD *)Memory + 9) = v19;
    *((_QWORD *)Memory + 3) = v18;
    *((_QWORD *)Memory + 2) = v8;
    *(_QWORD *)(Memory + 62) = v17;
    if ( !v9 )
    {
      RaspAddCacheEntry(&RaspBitmapCache, Memory);
    }
    goto LABEL_10;
  }
  Memory = (_BYTE *)RaspAllocateMemory(0x46uLL, (__int64 *)&v21);
  if ( Memory )
  {
    goto LABEL_8;
  }
  v7 = -1073741801;
  v8 = v27;
  *a3 = v29;
LABEL_13:
  if ( v8 )
  {
    RaspFreeMemory(v8, v3);
  }
  return (unsigned int)v7;
}
