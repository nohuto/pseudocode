/*
 * XREFs of ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18004E78C
 * Callers:
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004D288 (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057568 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18015B450 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004EA80 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180050DB4 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        int *a5)
{
  unsigned int *v5; // rdi
  __int64 v6; // r14
  char v10; // al
  const wchar_t *v11; // r14
  __int64 v12; // rbp
  __int64 v13; // r12
  unsigned int v14; // r15d
  const wchar_t *v15; // rcx
  const wchar_t *v16; // r9
  unsigned int v17; // eax
  wchar_t *v18; // rdx
  __int128 v19; // xmm0
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  const wchar_t *v23; // rdx
  __int64 *v24; // rdi
  unsigned int v25; // ebp
  unsigned int Value; // eax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int128 v29; // xmm0
  __int64 v30; // rcx
  __int64 v31; // r9
  const wchar_t *v33; // rcx
  __int64 v34; // rax
  __int64 v35[2]; // [rsp+40h] [rbp-48h] BYREF
  int v36[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v5 = *(unsigned int **)(a1 + 40);
  v6 = a4;
  if ( *(_DWORD *)(a3 + 8) )
  {
    v10 = *(_BYTE *)(a3 + 32);
    if ( !v10 )
    {
      if ( !*(_QWORD *)(a4 + 8) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
          (const char *)a4);
      if ( !*(_DWORD *)(a3 + 24) )
      {
        if ( *(unsigned int **)a3 != v5 )
          __int2c();
        JsonBuilder::EnsureRootExists((JsonBuilder *)v5);
        v11 = *(const wchar_t **)v5;
        if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
          __int2c();
        v12 = v5[2];
        v13 = (unsigned int)(v12 + 4);
        v14 = v12 + 6;
        if ( (int)v12 + 6 < (unsigned int)v12 )
          std::_Xlength_error("JsonBuilder - too much data");
        JsonInternal::PodVector<unsigned int>::reserve(v5, v14);
        v5[2] = v14;
        v15 = L"f";
        v16 = *(const wchar_t **)v5;
        v17 = *(_DWORD *)(*(_QWORD *)v5 + 4 * v12 + 4) & 0xFF000000;
        *(_DWORD *)&v16[2 * v12] = 0;
        *(_DWORD *)&v16[2 * v12 + 2] = v17 ^ 1;
        HIBYTE(v16[2 * v12 + 3]) = -1;
        if ( v11 != *(const wchar_t **)v5 && v11 < L"f" && L"f" < &v11[2 * v12] )
          v15 = (wchar_t *)((char *)L"f" + *(_QWORD *)v5 - (_QWORD)v11);
        v6 = a4;
        v16[2 * v12 + 6] = *v15;
        *(_DWORD *)&v16[2 * v12 + 4] = v13;
        v18 = *(wchar_t **)v5;
        v35[0] = (__int64)v5;
        LODWORD(v35[1]) = v12;
        v19 = *(_OWORD *)v35;
        v20 = *(_DWORD *)v18;
        *(_DWORD *)&v18[2 * v13 + 2] &= 0xFF000000;
        HIBYTE(v18[2 * v13 + 3]) = -3;
        *(_DWORD *)&v18[2 * v13] = v20;
        *(_DWORD *)v18 = v13;
        v21 = *(unsigned int *)(a3 + 8);
        v22 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v21 + 8);
        *(_DWORD *)(*(_QWORD *)v5 + 4 * v21 + 8) = v12;
        v23 = *(const wchar_t **)v5;
        *(_DWORD *)&v23[2 * v12] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v22);
        *(_DWORD *)&v23[2 * (unsigned int)v22] = v12;
        *(_OWORD *)(a3 + 16) = v19;
      }
      v24 = *(__int64 **)(a1 + 40);
      v25 = *a5;
      if ( *(__int64 **)(a3 + 16) != v24 )
        __int2c();
      JsonBuilder::EnsureRootExists(*(JsonBuilder **)(a1 + 40));
      if ( *(_BYTE *)(*v24 + 4LL * *(unsigned int *)(a3 + 24) + 7) < 0xFEu )
        __int2c();
      Value = JsonBuilder::CreateValue(v24, v6, v25, 0LL, 0LL);
      v27 = *(unsigned int *)(a3 + 24);
      v28 = *v24;
      v35[0] = (__int64)v24;
      LODWORD(v35[1]) = Value;
      v29 = *(_OWORD *)v35;
      v30 = *(unsigned int *)(v28 + 4 * v27 + 8);
      *(_DWORD *)(v28 + 4 * v27 + 8) = Value;
      v31 = *v24;
      *(_DWORD *)(v31 + 4LL * Value) = *(_DWORD *)(*v24 + 4 * v30);
      *(_DWORD *)(v31 + 4LL * (unsigned int)v30) = Value;
      goto LABEL_17;
    }
  }
  else
  {
    v10 = _o_terminate(a1);
    __debugbreak();
  }
  if ( *(_BYTE *)(a3 + 34) )
  {
    v35[0] = (__int64)v5;
    LODWORD(v35[1]) = 0;
    *a2 = *(_OWORD *)v35;
    return a2;
  }
  if ( !*(_DWORD *)(a3 + 24) )
  {
    v33 = (const wchar_t *)L"a";
    if ( v10 != 1 )
      v33 = L"m";
    v34 = -1LL;
    v35[0] = (__int64)v33;
    do
      ++v34;
    while ( v33[v34] );
    v35[1] = v34;
    JsonBuilder::AddValue((int)v5, (int)v36, 0, a3, (__int64)v35, *a5, 0, 0LL);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)v36;
  }
  v29 = *(_OWORD *)(a3 + 16);
  *(_BYTE *)(a3 + 34) = 1;
LABEL_17:
  *a2 = v29;
  return a2;
}
