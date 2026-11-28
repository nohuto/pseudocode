/*
 * XREFs of ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180067270
 * Callers:
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1803132B0 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800676AC (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall JsonEventReaderBase::AddValueRaw(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char *Src)
{
  __int64 v5; // rbp
  char *v6; // r14
  unsigned int v7; // r12d
  __int64 result; // rax
  unsigned int v11; // edx
  size_t *v12; // rbx
  size_t v13; // rsi
  unsigned __int64 v14; // r15
  size_t NewCapacity; // r13
  size_t v16; // r8
  _DWORD *v17; // rdx
  __int64 v18; // r10
  int v19; // ecx
  char *v20; // r15
  char *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rdx
  _DWORD *v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rax
  size_t v27; // rax
  size_t v28; // rcx
  _DWORD *v29; // rdx
  int v30; // eax
  __int64 v31; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v33; // rax
  HANDLE v34; // rax
  _DWORD *v35; // rax
  DWORD dwFlags[2]; // [rsp+30h] [rbp-58h]
  DWORD dwFlagsa; // [rsp+30h] [rbp-58h]
  unsigned int v38; // [rsp+38h] [rbp-50h]
  __int64 dwBytes; // [rsp+40h] [rbp-48h]
  size_t v40; // [rsp+48h] [rbp-40h]
  char *lpMem; // [rsp+90h] [rbp+8h]
  _DWORD *lpMema; // [rsp+90h] [rbp+8h]

  v5 = a4;
  v6 = Src;
  v7 = a3;
  result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, char *))(*a1 + 56LL))(a1, a2, a4, Src);
  if ( !(_BYTE)result )
    return result;
  v12 = (size_t *)a1[5];
  if ( *(size_t **)a2 != v12 )
    __int2c();
  if ( *((_DWORD *)v12 + 2) )
  {
LABEL_5:
    v13 = *v12;
    if ( *(_BYTE *)(*v12 + 4LL * *(unsigned int *)(a2 + 8) + 7) < 0xFEu )
      __int2c();
    v14 = *(_QWORD *)(a2 + 24);
    if ( v14 > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( (unsigned int)v5 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    NewCapacity = 8LL;
    if ( v7 < 0xFE )
      NewCapacity = (unsigned int)v5;
    v5 = *((unsigned int *)v12 + 2);
    v16 = 2LL * (unsigned int)v14;
    v40 = v16;
    v7 = v5 + ((v16 + 15) >> 2) + ((NewCapacity + 3) >> 2);
    v38 = v5 + ((v16 + 15) >> 2);
    if ( v7 <= (unsigned int)v5 )
      std::_Xlength_error("JsonBuilder - too much data");
    v17 = (_DWORD *)*v12;
    *(_QWORD *)dwFlags = *v12;
    if ( *((_DWORD *)v12 + 3) >= v7 )
      goto LABEL_13;
    if ( v7 <= 0xF )
    {
      v26 = 15LL;
    }
    else
    {
      _BitScanReverse(&v25, v7);
      v26 = (unsigned int)((2 << v25) - 1);
      LODWORD(lpMema) = (2 << v25) - 1;
      if ( 2 << v25 )
        goto LABEL_31;
      if ( v7 == -1 )
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      v26 = 4294967294LL;
    }
    LODWORD(lpMema) = v26;
LABEL_31:
    dwBytes = 4 * v26;
    dwFlagsa = *((_BYTE *)v12 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v13 )
      v33 = HeapReAlloc(ProcessHeap, dwFlagsa, (LPVOID)v13, dwBytes);
    else
      v33 = HeapAlloc(ProcessHeap, dwFlagsa, dwBytes);
    *(_QWORD *)dwFlags = v33;
    v17 = v33;
    if ( v33 )
      goto LABEL_35;
    goto LABEL_34;
  }
  if ( *((_DWORD *)v12 + 3) >= 5u )
  {
LABEL_26:
    *((_DWORD *)v12 + 2) = 5;
    v27 = *v12;
    *(_DWORD *)(v27 + 4) &= 0xFF000000;
    *(_BYTE *)(v27 + 7) = -1;
    *(_DWORD *)v27 = 0;
    *(_DWORD *)(v27 + 8) = 3;
    v28 = *v12;
    LODWORD(v27) = *(_DWORD *)*v12;
    *(_DWORD *)(v28 + 16) &= 0xFF000000;
    *(_BYTE *)(v28 + 19) = -3;
    *(_DWORD *)(v28 + 12) = v27;
    *(_DWORD *)v28 = 3;
    goto LABEL_5;
  }
  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u, v11);
  v13 = 4 * NewCapacity;
  lpMema = (_DWORD *)*v12;
  LODWORD(v14) = *((_BYTE *)v12 + 16) != 0 ? 8 : 0;
  v34 = GetProcessHeap();
  if ( lpMema )
    v35 = HeapReAlloc(v34, v14, lpMema, v13);
  else
    v35 = HeapAlloc(v34, v14, v13);
  if ( v35 )
  {
    *v12 = (size_t)v35;
    *((_DWORD *)v12 + 3) = NewCapacity;
    goto LABEL_26;
  }
LABEL_34:
  std::_Xbad_alloc();
  __debugbreak();
LABEL_35:
  v16 = v40;
  *((_DWORD *)v12 + 3) = (_DWORD)lpMema;
  *v12 = (size_t)v17;
LABEL_13:
  *((_DWORD *)v12 + 2) = v7;
  v18 = v5;
  v19 = (v14 ^ v17[v5 + 1]) & 0xFFFFFF;
  v17[v18] = 0;
  v17[v18 + 1] ^= v19;
  HIBYTE(v17[v18 + 1]) = a3;
  v20 = (char *)*v12;
  v21 = *(char **)(a2 + 16);
  lpMem = (char *)(4 * v5);
  if ( v13 != *v12 && v13 < (unsigned __int64)v21 && (unsigned __int64)v21 < v13 + v18 * 4 )
    v21 = &v20[(_QWORD)v21 - v13];
  memcpy_0(&v17[v18 + 3], v21, v16);
  if ( a3 >= 0xFE )
  {
    *(_DWORD *)&lpMem[*(_QWORD *)dwFlags + 8] = v38;
    v29 = (_DWORD *)*v12;
    v30 = *(_DWORD *)*v12;
    v31 = *v12 + 4LL * v38;
    *(_DWORD *)(v31 + 4) &= 0xFF000000;
    *(_BYTE *)(v31 + 7) = -3;
    *(_DWORD *)v31 = v30;
    *v29 = v38;
  }
  else
  {
    *(_DWORD *)&lpMem[*(_QWORD *)dwFlags + 8] = NewCapacity;
    if ( Src )
    {
      if ( (char *)v13 != v20 && v13 < (unsigned __int64)Src && Src < &lpMem[v13] )
        v6 = &v20[(_QWORD)Src - v13];
      memcpy_0((void *)(*v12 + 4LL * v38), v6, NewCapacity);
    }
  }
  v22 = *(unsigned int *)(a2 + 8);
  v23 = *(unsigned int *)(*v12 + 4 * v22 + 8);
  *(_DWORD *)(*v12 + 4 * v22 + 8) = v5;
  result = *(unsigned int *)(*v12 + 4 * v23);
  v24 = (_DWORD *)(*v12 + 4 * v23);
  *(_DWORD *)(*v12 + 4 * v5) = result;
  *v24 = v5;
  return result;
}
