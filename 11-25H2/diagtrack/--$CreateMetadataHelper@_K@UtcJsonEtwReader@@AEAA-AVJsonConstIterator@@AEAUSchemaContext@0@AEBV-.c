/*
 * XREFs of ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180053184
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057568 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18015B450 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

wchar_t *__fastcall UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
        __int64 a1,
        wchar_t *a2,
        __int64 a3,
        const char *a4,
        char *Src)
{
  int v5; // r15d
  JsonBuilder *v6; // rbx
  unsigned __int64 v7; // r12
  wchar_t *v9; // rsi
  __int64 v10; // r14
  char v11; // al
  wchar_t *v12; // rsi
  unsigned int v13; // edx
  __int64 v14; // r13
  __int64 v15; // r10
  unsigned int v16; // ebp
  wchar_t *v17; // rcx
  unsigned int NewCapacity; // eax
  SIZE_T v19; // r14
  DWORD v20; // r15d
  HANDLE ProcessHeap; // rax
  wchar_t *v22; // rax
  const wchar_t *v23; // rdx
  int v24; // eax
  wchar_t *v25; // rdx
  __int128 v26; // xmm0
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rax
  unsigned int v30; // eax
  wchar_t *v31; // r15
  unsigned int v32; // r14d
  DWORD v33; // ebp
  HANDLE v34; // rax
  _DWORD *v35; // rax
  wchar_t *v36; // rax
  wchar_t *v37; // rcx
  HANDLE v38; // rax
  wchar_t *v39; // rax
  wchar_t *v40; // r14
  __int64 v41; // r13
  size_t v42; // r8
  unsigned int v43; // r15d
  unsigned int v44; // ebp
  unsigned int v45; // ecx
  int v46; // eax
  wchar_t *v47; // rbp
  wchar_t *v48; // rdx
  char *v49; // r8
  __int64 v50; // rdx
  wchar_t *v51; // rcx
  __int128 v52; // xmm0
  __int64 v53; // rax
  __int64 v54; // rcx
  wchar_t *v55; // rdx
  wchar_t *result; // rax
  const wchar_t *v57; // rcx
  size_t v58; // rax
  __int128 v59; // xmm0
  size_t Size[2]; // [rsp+40h] [rbp-68h] BYREF
  int v61[4]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int dwFlagsa; // [rsp+B0h] [rbp+8h]
  wchar_t *v65; // [rsp+B8h] [rbp+10h]
  unsigned int v66; // [rsp+C0h] [rbp+18h]
  unsigned int v67; // [rsp+C0h] [rbp+18h]

  v65 = a2;
  v6 = *(JsonBuilder **)(a1 + 40);
  v7 = (unsigned __int64)a4;
  v9 = a2;
  v10 = a1;
  if ( !*(_DWORD *)(a3 + 8) )
  {
    _o_terminate(a1);
    __debugbreak();
LABEL_13:
    if ( *(JsonBuilder **)a3 != v6 )
      __int2c();
    JsonBuilder::EnsureRootExists(v6);
    v12 = *(wchar_t **)v6;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
      __int2c();
    v14 = *((unsigned int *)v6 + 2);
    v15 = (unsigned int)(v14 + 4);
    v16 = v14 + 6;
    if ( (int)v14 + 6 < (unsigned int)v14 )
LABEL_41:
      std::_Xlength_error("JsonBuilder - too much data");
    v17 = *(wchar_t **)v6;
    if ( *((_DWORD *)v6 + 3) < v16 )
    {
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v16, v13);
      v7 = *(_QWORD *)v6;
      v66 = NewCapacity;
      v19 = 4LL * NewCapacity;
      v20 = *((_BYTE *)v6 + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( v7 )
        v22 = (wchar_t *)HeapReAlloc(ProcessHeap, v20, (LPVOID)v7, v19);
      else
        v22 = (wchar_t *)HeapAlloc(ProcessHeap, v20, v19);
      v17 = v22;
      if ( !v22 )
        goto LABEL_34;
      v10 = a1;
      v15 = (unsigned int)(v14 + 4);
      v7 = (unsigned __int64)a4;
      v5 = -16777216;
      *(_QWORD *)v6 = v22;
      *((_DWORD *)v6 + 3) = v66;
    }
    *((_DWORD *)v6 + 2) = v16;
    v23 = L"f";
    v24 = *(_DWORD *)&v17[2 * v14 + 2];
    *(_DWORD *)&v17[2 * v14] = 0;
    *(_DWORD *)&v17[2 * v14 + 2] = v5 & v24 ^ 1;
    HIBYTE(v17[2 * v14 + 3]) = -1;
    if ( v12 != *(wchar_t **)v6 && v12 < L"f" && L"f" < &v12[2 * v14] )
      v23 = (wchar_t *)((char *)L"f" + *(_QWORD *)v6 - (_QWORD)v12);
    v17[2 * v14 + 6] = *v23;
    *(_DWORD *)&v17[2 * v14 + 4] = v15;
    v25 = *(wchar_t **)v6;
    LODWORD(Size[1]) = v14;
    Size[0] = (size_t)v6;
    v26 = *(_OWORD *)Size;
    v27 = *(_DWORD *)v25;
    *(_DWORD *)&v25[2 * v15 + 2] &= v5;
    HIBYTE(v25[2 * v15 + 3]) = -3;
    *(_DWORD *)&v25[2 * v15] = v27;
    *(_DWORD *)v25 = v15;
    v28 = *(unsigned int *)(a3 + 8);
    v29 = *(unsigned int *)(*(_QWORD *)v6 + 4 * v28 + 8);
    *(_DWORD *)(*(_QWORD *)v6 + 4 * v28 + 8) = v14;
    a2 = *(wchar_t **)v6;
    *(_DWORD *)&a2[2 * v14] = *(_DWORD *)(*(_QWORD *)v6 + 4 * v29);
    *(_DWORD *)&a2[2 * (unsigned int)v29] = v14;
    *(_OWORD *)(a3 + 16) = v26;
    goto LABEL_5;
  }
  v11 = *(_BYTE *)(a3 + 32);
  if ( v11 )
  {
    if ( *(_BYTE *)(a3 + 34) )
    {
      Size[0] = *(_QWORD *)(a1 + 40);
      LODWORD(Size[1]) = 0;
      *(_OWORD *)a2 = *(_OWORD *)Size;
    }
    else
    {
      if ( !*(_DWORD *)(a3 + 24) )
      {
        v57 = (const wchar_t *)L"a";
        if ( v11 != 1 )
          v57 = L"m";
        v58 = -1LL;
        Size[0] = (size_t)v57;
        do
          ++v58;
        while ( v57[v58] );
        Size[1] = v58;
        JsonBuilder::AddValue((int)v6, (int)v61, 0, a3, (__int64)Size, 246, 8, Src);
        *(_OWORD *)(a3 + 16) = *(_OWORD *)v61;
      }
      v59 = *(_OWORD *)(a3 + 16);
      *(_BYTE *)(a3 + 34) = 1;
      *(_OWORD *)v9 = v59;
    }
    return v9;
  }
  if ( !*((_QWORD *)a4 + 1) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
      a4);
  v5 = -16777216;
  if ( !*(_DWORD *)(a3 + 24) )
    goto LABEL_13;
LABEL_5:
  v6 = *(JsonBuilder **)(v10 + 40);
  if ( *(JsonBuilder **)(a3 + 16) != v6 )
    __int2c();
  if ( !*((_DWORD *)v6 + 2) )
  {
    if ( *((_DWORD *)v6 + 3) < 5u )
    {
      v30 = JsonInternal::PodVectorBase::GetNewCapacity(5u, (unsigned int)a2);
      v31 = *(wchar_t **)v6;
      v12 = (wchar_t *)(4LL * v30);
      v32 = v30;
      v33 = *((_BYTE *)v6 + 16) != 0 ? 8 : 0;
      v34 = GetProcessHeap();
      if ( v31 )
        v35 = HeapReAlloc(v34, v33, v31, (SIZE_T)v12);
      else
        v35 = HeapAlloc(v34, v33, (SIZE_T)v12);
      if ( !v35 )
        goto LABEL_34;
      *(_QWORD *)v6 = v35;
      v5 = -16777216;
      *((_DWORD *)v6 + 3) = v32;
    }
    *((_DWORD *)v6 + 2) = 5;
    v36 = *(wchar_t **)v6;
    *((_DWORD *)v36 + 1) &= v5;
    *((_BYTE *)v36 + 7) = -1;
    *(_DWORD *)v36 = 0;
    *((_DWORD *)v36 + 2) = 3;
    v37 = *(wchar_t **)v6;
    LODWORD(v36) = **(_DWORD **)v6;
    *((_DWORD *)v37 + 4) &= v5;
    *((_BYTE *)v37 + 19) = -3;
    *((_DWORD *)v37 + 3) = (_DWORD)v36;
    *(_DWORD *)v37 = 3;
  }
  v12 = *(wchar_t **)v6;
  if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * *(unsigned int *)(a3 + 24) + 7) < 0xFEu )
    __int2c();
  if ( *(_QWORD *)(v7 + 8) > 0xFFFFFFuLL )
    std::_Xlength_error("JsonBuilder - cchName too large");
  while ( 1 )
  {
    v41 = *((unsigned int *)v6 + 2);
    v67 = *(_DWORD *)(v7 + 8);
    v42 = 2LL * v67;
    Size[0] = v42;
    v7 = (unsigned int)v41 + (unsigned int)((v42 + 15) >> 2);
    v43 = v7 + 2;
    if ( (int)v7 + 2 <= (unsigned int)v41 )
      goto LABEL_41;
    v40 = v12;
    if ( *((_DWORD *)v6 + 3) >= v43 )
      goto LABEL_43;
    v44 = 15;
    if ( v43 > 0xF )
    {
      _BitScanReverse(&v45, v43);
      v44 = (2 << v45) - 1;
      if ( !(2 << v45) )
      {
        if ( (_DWORD)v7 == -3 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v44 = -2;
      }
    }
    dwFlagsa = *((_BYTE *)v6 + 16) != 0 ? 8 : 0;
    v38 = GetProcessHeap();
    v39 = (wchar_t *)(v12 ? HeapReAlloc(v38, dwFlagsa, v12, 4LL * v44) : HeapAlloc(v38, dwFlagsa, 4LL * v44));
    v40 = v39;
    if ( v39 )
      break;
LABEL_34:
    std::_Xbad_alloc();
    __debugbreak();
  }
  v42 = Size[0];
  *(_QWORD *)v6 = v39;
  *((_DWORD *)v6 + 3) = v44;
LABEL_43:
  *((_DWORD *)v6 + 2) = v43;
  v46 = *(_DWORD *)&v40[2 * v41 + 2];
  *(_DWORD *)&v40[2 * v41] = 0;
  *(_DWORD *)&v40[2 * v41 + 2] ^= (v67 ^ v46) & 0xFFFFFF;
  HIBYTE(v40[2 * v41 + 3]) = -10;
  v47 = *(wchar_t **)v6;
  v48 = *(wchar_t **)a4;
  if ( v12 != *(wchar_t **)v6 && v12 < v48 && v48 < &v12[2 * v41] )
    v48 = (wchar_t *)((char *)v48 + (char *)v47 - (char *)v12);
  memcpy_0(&v40[2 * v41 + 6], v48, v42);
  v49 = Src;
  *(_DWORD *)&v40[2 * v41 + 4] = 8;
  if ( Src )
  {
    if ( v12 != v47 && v12 < (wchar_t *)Src && Src < (char *)&v12[2 * v41] )
      v49 = &Src[(char *)v47 - (char *)v12];
    *(_QWORD *)(*(_QWORD *)v6 + 4 * v7) = *(_QWORD *)v49;
  }
  v50 = *(unsigned int *)(a3 + 24);
  v51 = *(wchar_t **)v6;
  Size[0] = (size_t)v6;
  LODWORD(Size[1]) = v41;
  v52 = *(_OWORD *)Size;
  v53 = *(unsigned int *)&v51[2 * v50 + 4];
  *(_DWORD *)&v51[2 * v50 + 4] = v41;
  v54 = (unsigned int)v53;
  v55 = *(wchar_t **)v6;
  *(_DWORD *)&v55[2 * v41] = *(_DWORD *)(*(_QWORD *)v6 + 4 * v53);
  result = v65;
  *(_DWORD *)&v55[2 * v54] = v41;
  *(_OWORD *)v65 = v52;
  return result;
}
