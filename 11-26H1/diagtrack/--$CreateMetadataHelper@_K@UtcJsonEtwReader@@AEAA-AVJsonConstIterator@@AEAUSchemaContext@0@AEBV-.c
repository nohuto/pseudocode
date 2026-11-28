/*
 * XREFs of ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180065CC4
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800650FC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18010FA0C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180045430 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18006501C (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800676AC (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        char *Src)
{
  __int64 v5; // rbx
  int v6; // r11d
  __int64 v7; // r14
  _OWORD *v9; // r13
  __int64 v10; // r15
  char v11; // al
  unsigned int v12; // ebp
  char *v13; // rsi
  __int64 v14; // r10
  unsigned int v15; // r14d
  char *v16; // rdx
  const wchar_t *v17; // rcx
  unsigned int v18; // eax
  char *v19; // rdx
  __int128 v20; // xmm0
  int v21; // eax
  __int64 v22; // rcx
  char *v23; // r8
  __int64 v24; // rbx
  char *v25; // rsi
  __int64 v26; // r12
  size_t v27; // r8
  unsigned int v28; // r15d
  char *v29; // r14
  int v30; // eax
  char *v31; // rbp
  char *v32; // rdx
  char *v33; // r8
  char *v34; // rax
  __int64 v35; // rdx
  __int128 v36; // xmm0
  __int64 v37; // rcx
  char *v38; // r8
  const wchar_t *v40; // rcx
  __int64 v41; // rax
  SIZE_T v42; // rbp
  DWORD v43; // r14d
  HANDLE v44; // rax
  char *v45; // rax
  SIZE_T v46; // r15
  DWORD v47; // r12d
  HANDLE ProcessHeap; // rax
  char *v49; // rax
  _DWORD *v50; // rax
  _DWORD *v51; // rcx
  size_t Size; // [rsp+30h] [rbp-78h]
  char *lpMem; // [rsp+40h] [rbp-68h]
  char *lpMema; // [rsp+40h] [rbp-68h]
  int v55[4]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v56[2]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v59; // [rsp+B0h] [rbp+8h]
  unsigned int v60; // [rsp+C0h] [rbp+18h]
  unsigned int NewCapacity; // [rsp+C0h] [rbp+18h]

  v5 = *(_QWORD *)(a1 + 40);
  v6 = 0;
  v7 = a4;
  v9 = (_OWORD *)a2;
  v10 = a1;
  if ( *(_DWORD *)(a3 + 8) )
  {
    v11 = *(_BYTE *)(a3 + 32);
    if ( !v11 )
    {
      if ( !*(_QWORD *)(a4 + 8) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA6,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
          (const char *)a4);
      if ( !*(_DWORD *)(a3 + 24) )
      {
        if ( *(_QWORD *)a3 != v5 )
          __int2c();
        v12 = *(_DWORD *)(v5 + 8);
        if ( !v12 )
        {
          v56[0] = 0LL;
          v56[1] = 0LL;
          JsonBuilder::CreateValue((char **)v5, (char **)v56, 0xFFu, 0, 0LL);
          v12 = *(_DWORD *)(v5 + 8);
        }
        v13 = *(char **)v5;
        if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
          __int2c();
        v14 = v12 + 4;
        v15 = v12 + 6;
        if ( v12 + 6 < v12 )
          goto LABEL_45;
        v16 = *(char **)v5;
        if ( *(_DWORD *)(v5 + 12) < v15 )
        {
          NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v15, (unsigned int)v16);
          lpMema = *(char **)v5;
          v46 = 4LL * NewCapacity;
          v47 = *(_BYTE *)(v5 + 16) != 0 ? 8 : 0;
          ProcessHeap = GetProcessHeap();
          if ( lpMema )
            v49 = (char *)HeapReAlloc(ProcessHeap, v47, lpMema, v46);
          else
            v49 = (char *)HeapAlloc(ProcessHeap, v47, v46);
          v16 = v49;
          if ( !v49 )
          {
LABEL_43:
            std::_Xbad_alloc();
            __debugbreak();
            goto LABEL_44;
          }
          v10 = a1;
          v14 = v12 + 4;
          *(_QWORD *)v5 = v49;
          *(_DWORD *)(v5 + 12) = NewCapacity;
        }
        *(_DWORD *)(v5 + 8) = v15;
        v17 = L"f";
        v18 = *(_DWORD *)&v16[4 * v12 + 4] & 0xFF000000;
        *(_DWORD *)&v16[4 * v12] = 0;
        *(_DWORD *)&v16[4 * v12 + 4] = v18 ^ 1;
        v16[4 * v12 + 7] = -1;
        if ( v13 != *(char **)v5 && v13 < (char *)L"f" && L"f" < (wchar_t *)&v13[4 * v12] )
          v17 = (wchar_t *)((char *)L"f" + *(_QWORD *)v5 - (_QWORD)v13);
        v7 = a4;
        *(_WORD *)&v16[4 * v12 + 12] = *v17;
        *(_DWORD *)&v16[4 * v12 + 8] = v14;
        v19 = *(char **)v5;
        v56[0] = v5;
        LODWORD(v56[1]) = v12;
        v20 = *(_OWORD *)v56;
        v21 = *(_DWORD *)v19;
        *(_DWORD *)&v19[4 * v14 + 4] &= 0xFF000000;
        v19[4 * v14 + 7] = -3;
        *(_DWORD *)&v19[4 * v14] = v21;
        *(_DWORD *)v19 = v14;
        a2 = *(unsigned int *)(a3 + 8);
        v22 = *(unsigned int *)(*(_QWORD *)v5 + 4 * a2 + 8);
        *(_DWORD *)(*(_QWORD *)v5 + 4 * a2 + 8) = v12;
        v23 = *(char **)v5;
        *(_DWORD *)&v23[4 * v12] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v22);
        *(_DWORD *)&v23[4 * v22] = v12;
        *(_OWORD *)(a3 + 16) = v20;
      }
      v24 = *(_QWORD *)(v10 + 40);
      if ( *(_QWORD *)(a3 + 16) != v24 )
        __int2c();
      if ( !*(_DWORD *)(v24 + 8) )
      {
        JsonInternal::PodVector<unsigned int>::reserve(*(_QWORD *)(v10 + 40), 5u);
        *(_DWORD *)(v24 + 8) = 5;
        LODWORD(a2) = 3;
        v50 = *(_DWORD **)v24;
        v50[1] &= 0xFF000000;
        *((_BYTE *)v50 + 7) = -1;
        *v50 = 0;
        v50[2] = 3;
        v51 = *(_DWORD **)v24;
        LODWORD(v50) = **(_DWORD **)v24;
        v51[4] &= 0xFF000000;
        *((_BYTE *)v51 + 19) = -3;
        v51[3] = (_DWORD)v50;
        *v51 = 3;
      }
      v25 = *(char **)v24;
      if ( *(_BYTE *)(*(_QWORD *)v24 + 4LL * *(unsigned int *)(a3 + 24) + 7) < 0xFEu )
        __int2c();
      if ( *(_QWORD *)(v7 + 8) > 0xFFFFFFuLL )
LABEL_44:
        std::_Xlength_error("JsonBuilder - cchName too large");
      v26 = *(unsigned int *)(v24 + 8);
      v56[0] = *(unsigned int *)(v7 + 8);
      v27 = 2 * v56[0];
      *(_QWORD *)v55 = 2 * v56[0];
      v60 = v26 + ((unsigned __int64)(2 * v56[0] + 15) >> 2);
      v28 = v60 + 2;
      if ( v60 + 2 > (unsigned int)v26 )
      {
        v29 = v25;
        if ( *(_DWORD *)(v24 + 12) >= v28 )
          goto LABEL_24;
        v59 = JsonInternal::PodVectorBase::GetNewCapacity(v28, a2);
        v42 = 4LL * v59;
        lpMem = *(char **)v24;
        v43 = *(_BYTE *)(v24 + 16) != 0 ? 8 : 0;
        v44 = GetProcessHeap();
        if ( lpMem )
          v45 = (char *)HeapReAlloc(v44, v43, lpMem, v42);
        else
          v45 = (char *)HeapAlloc(v44, v43, v42);
        v29 = v45;
        if ( v45 )
        {
          v27 = *(_QWORD *)v55;
          *(_DWORD *)(v24 + 12) = v59;
          *(_QWORD *)v24 = v45;
LABEL_24:
          *(_DWORD *)(v24 + 8) = v28;
          v30 = (LODWORD(v56[0]) ^ *(_DWORD *)&v29[4 * v26 + 4]) & 0xFFFFFF;
          *(_DWORD *)&v29[4 * v26] = 0;
          *(_DWORD *)&v29[4 * v26 + 4] ^= v30;
          v29[4 * v26 + 7] = -10;
          v31 = *(char **)v24;
          v32 = *(char **)a4;
          if ( v25 != *(char **)v24 && v25 < v32 && v32 < &v25[4 * v26] )
            v32 += v31 - v25;
          memcpy_0(&v29[4 * v26 + 12], v32, v27);
          v33 = Src;
          *(_DWORD *)&v29[4 * v26 + 8] = 8;
          if ( Src )
          {
            if ( v25 != v31 && v25 < Src && Src < &v25[4 * v26] )
              v33 = &Src[v31 - v25];
            *(_QWORD *)(*(_QWORD *)v24 + 4LL * v60) = *(_QWORD *)v33;
          }
          v34 = *(char **)v24;
          v35 = *(unsigned int *)(a3 + 24);
          v56[0] = v24;
          LODWORD(v56[1]) = v26;
          v36 = *(_OWORD *)v56;
          v37 = *(unsigned int *)&v34[4 * v35 + 8];
          *(_DWORD *)&v34[4 * v35 + 8] = v26;
          v38 = *(char **)v24;
          *(_DWORD *)&v38[4 * v26] = *(_DWORD *)(*(_QWORD *)v24 + 4 * v37);
          *(_DWORD *)&v38[4 * v37] = v26;
          goto LABEL_29;
        }
        goto LABEL_43;
      }
LABEL_45:
      std::_Xlength_error("JsonBuilder - too much data");
    }
  }
  else
  {
    v11 = _o_terminate(a1);
    __debugbreak();
  }
  if ( *(_BYTE *)(a3 + 34) != (_BYTE)v6 )
  {
    v56[0] = v5;
    LODWORD(v56[1]) = v6;
    *(_OWORD *)a2 = *(_OWORD *)v56;
    return v9;
  }
  if ( *(_DWORD *)(a3 + 24) == v6 )
  {
    v40 = (const wchar_t *)L"a";
    if ( v11 != 1 )
      v40 = L"m";
    v41 = -1LL;
    v56[0] = (__int64)v40;
    do
      ++v41;
    while ( v40[v41] != (_WORD)v6 );
    v56[1] = v41;
    LODWORD(Size) = 8;
    JsonBuilder::AddValue((signed __int64 *)v5, v55, 0, a3, (char **)v56, 0xF6u, Size, Src);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)v55;
  }
  v36 = *(_OWORD *)(a3 + 16);
  *(_BYTE *)(a3 + 34) = 1;
LABEL_29:
  *v9 = v36;
  return v9;
}
