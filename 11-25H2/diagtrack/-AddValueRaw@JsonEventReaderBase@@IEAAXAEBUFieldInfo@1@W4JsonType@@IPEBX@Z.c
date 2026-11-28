/*
 * XREFs of ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180052800
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802F0590 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180052C00 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall JsonEventReaderBase::AddValueRaw(
        UtcJsonEtwReader *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char *Src)
{
  char *v6; // rbp
  unsigned int v7; // r14d
  unsigned int v8; // esi
  bool (__fastcall *v10)(UtcJsonEtwReader *__hidden, const struct JsonEventReaderBase::FieldInfo *, unsigned int, const void *); // rax
  int v11; // eax
  unsigned int v12; // edx
  char **v13; // rbx
  char *v14; // rdi
  unsigned int NewCapacity; // eax
  unsigned __int64 v16; // r12
  SIZE_T v17; // r15
  DWORD v18; // r14d
  HANDLE ProcessHeap; // rax
  char *v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  DWORD v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rdx
  size_t v26; // r8
  unsigned int v27; // ecx
  __int64 v28; // r14
  int v29; // eax
  char *v30; // rsi
  char *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  char *v35; // rdx
  char *v36; // rdx
  int v37; // eax
  HANDLE v38; // rax
  DWORD v39; // edx
  void *v40; // rcx
  char *i; // rax
  size_t v43; // [rsp+30h] [rbp-58h]
  int v44; // [rsp+90h] [rbp+8h]
  size_t Size; // [rsp+98h] [rbp+10h]
  int dwFlags; // [rsp+A8h] [rbp+20h]

  v6 = Src;
  v7 = a3;
  v8 = a4;
  v10 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEventReaderBase::FieldInfo *, unsigned int, const void *))(*(_QWORD *)a1 + 56LL);
  if ( v10 == UtcJsonEtwReader::OnShouldAddValue )
    LOBYTE(v11) = UtcJsonEtwReader::OnShouldAddValue(a1, (const struct JsonEventReaderBase::FieldInfo *)a2, a4, Src);
  else
    LOBYTE(v11) = v10(a1, (const struct JsonEventReaderBase::FieldInfo *)a2, a4, Src);
  if ( (_BYTE)v11 )
  {
    v13 = (char **)*((_QWORD *)a1 + 5);
    if ( *(char ***)a2 != v13 )
      __int2c();
    if ( !*((_DWORD *)v13 + 2) )
    {
      if ( *((_DWORD *)v13 + 3) < 5u )
      {
        NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u, v12);
        v16 = (unsigned __int64)*v13;
        v14 = (char *)(4LL * NewCapacity);
        v17 = NewCapacity;
        v18 = *((_BYTE *)v13 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( v16 )
          v20 = (char *)HeapReAlloc(ProcessHeap, v18, (LPVOID)v16, (SIZE_T)v14);
        else
          v20 = (char *)HeapAlloc(ProcessHeap, v18, (SIZE_T)v14);
        if ( !v20 )
          goto LABEL_39;
        v7 = a3;
        *v13 = v20;
        *((_DWORD *)v13 + 3) = v17;
      }
      *((_DWORD *)v13 + 2) = 5;
      v21 = (unsigned __int64)*v13;
      *(_DWORD *)(v21 + 4) &= 0xFF000000;
      *(_DWORD *)v21 = 0;
      *(_BYTE *)(v21 + 7) = -1;
      *(_DWORD *)(v21 + 8) = 3;
      v22 = (unsigned __int64)*v13;
      LODWORD(v21) = *(_DWORD *)*v13;
      *(_DWORD *)(v22 + 16) &= 0xFF000000;
      *(_BYTE *)(v22 + 19) = -3;
      *(_DWORD *)(v22 + 12) = v21;
      *(_DWORD *)v22 = 3;
    }
    v14 = *v13;
    if ( (unsigned __int8)(*v13)[4 * *(unsigned int *)(a2 + 8) + 7] < 0xFEu )
      __int2c();
    if ( *(_QWORD *)(a2 + 24) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( v8 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v23 = *((_DWORD *)v13 + 2);
    v24 = *(unsigned int *)(a2 + 24);
    v25 = 8LL;
    if ( v7 < 0xFE )
      v25 = v8;
    v44 = *(_DWORD *)(a2 + 24);
    v43 = v25;
    LODWORD(Src) = *((_DWORD *)v13 + 2);
    v26 = 2 * v24;
    Size = 2 * v24;
    v16 = v23 + (unsigned int)((unsigned __int64)(2 * v24 + 15) >> 2);
    v18 = v16 + ((unsigned __int64)(v25 + 3) >> 2);
    if ( v18 <= v23 )
      std::_Xlength_error("JsonBuilder - too much data");
    v17 = (SIZE_T)*v13;
    if ( *((_DWORD *)v13 + 3) < v18 )
    {
      v8 = 15;
      if ( v18 > 0xF )
      {
        _BitScanReverse(&v27, v18);
        v8 = (2 << v27) - 1;
        if ( !(2 << v27) )
        {
          if ( v18 == -1 )
            std::_Xlength_error("JsonVector - exceeded maximum capacity");
          v8 = -2;
        }
      }
      v17 = 4LL * v8;
      dwFlags = *((_BYTE *)v13 + 16) != 0 ? 8 : 0;
      v38 = GetProcessHeap();
      v39 = dwFlags;
      v40 = v38;
      if ( v14 )
        goto LABEL_40;
      for ( i = (char *)HeapAlloc(v38, dwFlags, 4LL * v8); ; i = (char *)HeapReAlloc(v40, v39, v14, v17) )
      {
        v17 = (SIZE_T)i;
        if ( i )
          break;
LABEL_39:
        std::_Xbad_alloc();
        __debugbreak();
LABEL_40:
        ;
      }
      v23 = (unsigned int)Src;
      v26 = Size;
      *v13 = i;
      *((_DWORD *)v13 + 3) = v8;
    }
    *((_DWORD *)v13 + 2) = v18;
    v28 = v23;
    v29 = v44 ^ *(_DWORD *)(v17 + 4LL * v23 + 4);
    *(_DWORD *)(v17 + 4LL * v23) = 0;
    *(_DWORD *)(v17 + 4LL * v23 + 4) ^= v29 & 0xFFFFFF;
    *(_BYTE *)(v17 + 4LL * v23 + 7) = a3;
    v30 = *v13;
    v31 = *(char **)(a2 + 16);
    if ( v14 != *v13 && v14 < v31 && v31 < &v14[4 * v23] )
      v31 += v30 - v14;
    memcpy_0((void *)(v17 + 4 * (v23 + 3LL)), v31, v26);
    if ( a3 >= 0xFE )
    {
      *(_DWORD *)(v17 + 4 * v28 + 8) = v16;
      v36 = *v13;
      v37 = *(_DWORD *)*v13;
      *(_DWORD *)&v36[4 * v16 + 4] &= 0xFF000000;
      v36[4 * v16 + 7] = -3;
      *(_DWORD *)&v36[4 * v16] = v37;
      *(_DWORD *)v36 = v16;
    }
    else
    {
      *(_DWORD *)(v17 + 4 * v28 + 8) = v43;
      if ( v6 )
      {
        if ( v14 != v30 && v14 < v6 && v6 < &v14[4 * v28] )
          v6 += v30 - v14;
        memcpy_0(&(*v13)[4 * v16], v6, v43);
      }
    }
    v32 = *(unsigned int *)(a2 + 8);
    v33 = *(unsigned int *)&(*v13)[4 * v32 + 8];
    *(_DWORD *)&(*v13)[4 * v32 + 8] = (_DWORD)Src;
    v34 = (unsigned int)v33;
    v35 = *v13;
    v11 = *(_DWORD *)&(*v13)[4 * v33];
    *(_DWORD *)&v35[4 * v28] = v11;
    *(_DWORD *)&v35[4 * v34] = (_DWORD)Src;
  }
  return v11;
}
