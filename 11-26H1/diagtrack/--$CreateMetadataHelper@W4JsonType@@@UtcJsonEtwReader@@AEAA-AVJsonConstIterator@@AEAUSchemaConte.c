/*
 * XREFs of ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18010FC10
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180063F10 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800650FC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18010FA0C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5)
{
  __int64 v5; // rdi
  char *Src; // r8
  __int64 v8; // rsi
  int **v11; // rdi
  unsigned int v12; // r15d
  int *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r12
  size_t v16; // r8
  __int64 v17; // r13
  unsigned int v18; // esi
  int *v19; // r15
  int v20; // edx
  int *v21; // rdx
  int *v22; // rax
  __int64 v23; // rdx
  __int128 v24; // xmm0
  __int64 v25; // rcx
  int *v26; // r8
  int *v28; // rsi
  __int64 v29; // r15
  __int64 v30; // r12
  unsigned int v31; // r14d
  const wchar_t *v32; // rcx
  int *v33; // rdx
  int *v34; // rdx
  __int128 v35; // xmm0
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  int *v39; // r8
  int *v40; // rdx
  int v41; // eax
  const wchar_t *v42; // rcx
  unsigned int v43; // edx
  __int64 v44; // rax
  size_t Size; // [rsp+30h] [rbp-68h]
  int v46[4]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v47[2]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v49; // [rsp+A0h] [rbp+8h]
  unsigned int v50; // [rsp+B0h] [rbp+18h]

  v5 = *(_QWORD *)(a1 + 40);
  Src = 0LL;
  v8 = a4;
  if ( *(_DWORD *)(a3 + 8) )
  {
    if ( !*(_BYTE *)(a3 + 32) )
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
        JsonBuilder::EnsureRootExists((int **)v5);
        v28 = *(int **)v5;
        if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
          __int2c();
        v29 = *(unsigned int *)(v5 + 8);
        v30 = (unsigned int)(v29 + 4);
        v31 = v29 + 6;
        if ( (int)v29 + 6 < (unsigned int)v29 )
          goto LABEL_32;
        if ( *(_DWORD *)(v5 + 12) < v31 )
          JsonInternal::PodVector<unsigned int>::GrowTo(v5, v31);
        *(_DWORD *)(v5 + 8) = v31;
        v32 = L"f";
        v33 = *(int **)v5;
        v33[v29 + 1] &= 0xFF000001;
        v33[v29 + 1] |= 1u;
        HIBYTE(v33[v29 + 1]) = -1;
        v33[v29] = 0;
        if ( v28 != *(int **)v5 && v28 < (int *)L"f" && L"f" < (wchar_t *)&v28[v29] )
          v32 = (wchar_t *)((char *)L"f" + *(_QWORD *)v5 - (_QWORD)v28);
        v8 = a4;
        LOWORD(v33[v29 + 3]) = *v32;
        v33[v29 + 2] = v30;
        v34 = *(int **)v5;
        v47[0] = v5;
        LODWORD(v47[1]) = v29;
        v35 = *(_OWORD *)v47;
        v36 = *v34;
        v34[v30 + 1] &= 0xFF000000;
        HIBYTE(v34[v30 + 1]) = -3;
        v34[v30] = v36;
        *v34 = v30;
        v37 = *(unsigned int *)(a3 + 8);
        v38 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v37 + 8);
        *(_DWORD *)(*(_QWORD *)v5 + 4 * v37 + 8) = v29;
        v39 = *(int **)v5;
        v39[v29] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v38);
        v39[v38] = v29;
        *(_OWORD *)(a3 + 16) = v35;
      }
      v11 = *(int ***)(a1 + 40);
      v12 = *a5;
      v49 = *a5;
      if ( *(int ***)(a3 + 16) != v11 )
        __int2c();
      JsonBuilder::EnsureRootExists(v11);
      v13 = *v11;
      if ( HIBYTE((*v11)[*(unsigned int *)(a3 + 24) + 1]) < 0xFEu )
        __int2c();
      if ( *(_QWORD *)(v8 + 8) > 0xFFFFFFuLL )
        std::_Xlength_error("JsonBuilder - cchName too large");
      v14 = *(unsigned int *)(v8 + 8);
      v15 = *((unsigned int *)v11 + 2);
      *(_QWORD *)v46 = v14;
      v16 = 2 * v14;
      v50 = v12 >= 0xFE ? 8 : 0;
      v17 = (unsigned int)v15 + (unsigned int)((unsigned __int64)(2 * v14 + 15) >> 2);
      v18 = v17 + (v50 >> 2);
      v47[0] = 2 * v14;
      if ( v18 > (unsigned int)v15 )
      {
        if ( *((_DWORD *)v11 + 3) < v18 )
        {
          JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v11, v18);
          LODWORD(v14) = v46[0];
          v16 = v47[0];
        }
        *((_DWORD *)v11 + 2) = v18;
        v19 = *v11;
        v20 = ((*v11)[v15 + 1] ^ v14) & 0xFFFFFF;
        v19[v15] = 0;
        v19[v15 + 1] ^= v20;
        HIBYTE(v19[v15 + 1]) = v49;
        v21 = *(int **)a4;
        if ( v13 != *v11 && v13 < v21 && v21 < &v13[v15] )
          v21 = (int *)((char *)v21 + (char *)*v11 - (char *)v13);
        memcpy_0(&v19[v15 + 3], v21, v16);
        if ( v49 >= 0xFE )
        {
          v19[v15 + 2] = v17;
          v40 = *v11;
          v41 = **v11;
          v40[v17 + 1] &= 0xFF000000;
          HIBYTE(v40[v17 + 1]) = -3;
          v40[v17] = v41;
          *v40 = v17;
        }
        else
        {
          v19[v15 + 2] = v50;
        }
        v22 = *v11;
        v23 = *(unsigned int *)(a3 + 24);
        v47[0] = (__int64)v11;
        LODWORD(v47[1]) = v15;
        v24 = *(_OWORD *)v47;
        v25 = (unsigned int)v22[v23 + 2];
        v22[v23 + 2] = v15;
        v26 = *v11;
        v26[v15] = (*v11)[v25];
        v26[v25] = v15;
        goto LABEL_17;
      }
LABEL_32:
      std::_Xlength_error("JsonBuilder - too much data");
    }
  }
  else
  {
    _o_terminate(a1);
    __debugbreak();
  }
  if ( *(_BYTE *)(a3 + 34) != (_BYTE)Src )
  {
    v47[0] = v5;
    LODWORD(v47[1]) = (_DWORD)Src;
    *a2 = *(_OWORD *)v47;
    return a2;
  }
  if ( *(_DWORD *)(a3 + 24) == (_DWORD)Src )
  {
    v42 = (const wchar_t *)L"a";
    v43 = *a5;
    if ( *(_BYTE *)(a3 + 32) != 1 )
      v42 = L"m";
    v44 = -1LL;
    v47[0] = (__int64)v42;
    do
      ++v44;
    while ( v42[v44] != (_WORD)Src );
    LODWORD(Size) = (_DWORD)Src;
    v47[1] = v44;
    JsonBuilder::AddValue((signed __int64 *)v5, v46, (char)Src, a3, (char **)v47, v43, Size, Src);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)v46;
  }
  v24 = *(_OWORD *)(a3 + 16);
  *(_BYTE *)(a3 + 34) = 1;
LABEL_17:
  *a2 = v24;
  return a2;
}
