/*
 * XREFs of ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x180066270
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?top@?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAAAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@XZ @ 0x180067224 (-top@-$stack@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$deque@V-$shared_ptr@VIFi.c)
 *     ?pop_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAXXZ @ 0x180067258 (-pop_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 */

void __fastcall UtcJsonEtwReader::OnEndEvent(UtcJsonEtwReader *this, const struct _EVENT_RECORD *a2)
{
  _QWORD *v2; // rdi
  JsonBuilder **v3; // r12
  UtcJsonEtwReader *v4; // rbx
  JsonBuilder *v5; // rsi
  unsigned __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // r11
  unsigned int v9; // r15d
  const wchar_t *v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r10
  _QWORD *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  JsonBuilder *v17; // r14
  unsigned __int64 v18; // rsi
  __int64 v19; // r13
  __int64 v20; // r11
  unsigned int v21; // r15d
  const wchar_t *v22; // r8
  unsigned __int64 v23; // r10
  unsigned __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // r8
  char *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // r9
  __int64 v31; // r10
  __int64 v32; // rdx
  __int64 *v33; // r11
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned int *i; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  unsigned int *j; // rax
  __int64 *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r11
  __int64 v48; // rcx
  unsigned int *k; // rax
  __int64 v50; // rax
  unsigned int *m; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  _QWORD *v54; // r10
  __m128i v55; // xmm0
  unsigned int v56; // eax
  _QWORD *v57; // r10
  __m128i v58; // xmm0
  unsigned int v59; // eax
  JsonBuilder *v60; // rcx
  JsonBuilder *v61; // rcx
  JsonBuilder *v62; // rcx
  size_t Size; // [rsp+30h] [rbp-30h]
  __int64 v64; // [rsp+40h] [rbp-20h] BYREF
  __int64 v65; // [rsp+48h] [rbp-18h]
  __int128 v66; // [rsp+50h] [rbp-10h] BYREF

  v2 = (_QWORD *)((char *)this + 400);
  v3 = (JsonBuilder **)((char *)this + 40);
  v4 = this;
  if ( *((_QWORD *)this + 50) )
  {
    v5 = *v3;
    if ( *((JsonBuilder **)this + 27) != *v3 )
      __int2c();
    JsonBuilder::EnsureRootExists(*v3);
    v6 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * *((unsigned int *)v4 + 56) + 7) < 0xFEu )
      __int2c();
    v7 = *((unsigned int *)v5 + 2);
    v8 = (unsigned int)(v7 + 7);
    v9 = v7 + 9;
    if ( (int)v7 + 9 < (unsigned int)v7 )
      goto LABEL_56;
    if ( *((_DWORD *)v5 + 3) < v9 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v5, v9);
      v8 = (unsigned int)(v7 + 7);
    }
    *((_DWORD *)v5 + 2) = v9;
    v10 = L"privTags";
    v11 = *(_QWORD *)v5;
    *(_DWORD *)(v11 + 4 * v7 + 4) &= 0xFF000008;
    *(_DWORD *)(v11 + 4 * v7 + 4) |= 8u;
    *(_BYTE *)(v11 + 4 * v7 + 7) = -10;
    *(_DWORD *)(v11 + 4 * v7) = 0;
    v12 = *(_QWORD *)v5;
    if ( v6 != *(_QWORD *)v5 && v6 < (unsigned __int64)L"privTags" && (unsigned __int64)L"privTags" < v6 + 4 * v7 )
      v10 = (wchar_t *)((char *)L"privTags" + v12 - v6);
    *(_OWORD *)(v11 + 4 * v7 + 12) = *(_OWORD *)v10;
    *(_DWORD *)(v11 + 4 * v7 + 8) = 8;
    if ( v2 )
    {
      v13 = v2;
      if ( v6 != v12 && v6 < (unsigned __int64)v2 && (unsigned __int64)v2 < v6 + 4 * v7 )
        v13 = (_QWORD *)((char *)v2 + v12 - v6);
      *(_QWORD *)(*(_QWORD *)v5 + 4 * v8) = *v13;
    }
    v14 = *((unsigned int *)v4 + 56);
    v15 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v14 + 8);
    *(_DWORD *)(*(_QWORD *)v5 + 4 * v14 + 8) = v7;
    v16 = *(_QWORD *)v5;
    *(_DWORD *)(v16 + 4 * v7) = *(_DWORD *)(*(_QWORD *)v5 + 4 * v15);
    *(_DWORD *)(v16 + 4 * v15) = v7;
    v17 = *v3;
    if ( *((JsonBuilder **)v4 + 31) != *v3 )
      __int2c();
    JsonBuilder::EnsureRootExists(*v3);
    v18 = *(_QWORD *)v17;
    if ( *(_BYTE *)(*(_QWORD *)v17 + 4LL * *((unsigned int *)v4 + 64) + 7) < 0xFEu )
      __int2c();
    v19 = *((unsigned int *)v17 + 2);
    v20 = (unsigned int)(v19 + 7);
    v21 = v19 + 9;
    if ( (int)v19 + 9 < (unsigned int)v19 )
LABEL_56:
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *((_DWORD *)v17 + 3) < v21 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v17, v21);
      v20 = (unsigned int)(v19 + 7);
    }
    *((_DWORD *)v17 + 2) = v21;
    v22 = L"dataType";
    v23 = *(_QWORD *)v17;
    *(_DWORD *)(v23 + 4 * v19 + 4) &= 0xFF000008;
    *(_DWORD *)(v23 + 4 * v19 + 4) |= 8u;
    *(_BYTE *)(v23 + 4 * v19 + 7) = -10;
    *(_DWORD *)(v23 + 4 * v19) = 0;
    v24 = *(_QWORD *)v17;
    if ( v18 != *(_QWORD *)v17 && v18 < (unsigned __int64)L"dataType" && (unsigned __int64)L"dataType" < v18 + 4 * v19 )
      v22 = (wchar_t *)((char *)L"dataType" + v24 - v18);
    *(_OWORD *)(v23 + 4 * v19 + 12) = *(_OWORD *)v22;
    *(_DWORD *)(v23 + 4 * v19 + 8) = 8;
    if ( v2 )
    {
      if ( v18 != v24 && v18 < (unsigned __int64)v2 && (unsigned __int64)v2 < v18 + 4 * v19 )
        v2 = (_QWORD *)((char *)v2 + v24 - v18);
      *(_QWORD *)(*(_QWORD *)v17 + 4 * v20) = *v2;
    }
    v25 = *((unsigned int *)v4 + 64);
    v26 = *(unsigned int *)(*(_QWORD *)v17 + 4 * v25 + 8);
    *(_DWORD *)(*(_QWORD *)v17 + 4 * v25 + 8) = v19;
    v27 = *(_QWORD *)v17;
    *(_DWORD *)(v27 + 4 * v19) = *(_DWORD *)(*(_QWORD *)v17 + 4 * v26);
    *(_DWORD *)(v27 + 4 * v26) = v19;
    this = v4;
  }
  v28 = (char *)this + 248;
  if ( *((_WORD *)v4 + 204) )
  {
    v64 = (__int64)L"dataCategory";
    v60 = *v3;
    LODWORD(Size) = 2;
    v65 = 12LL;
    JsonBuilder::AddValue((signed __int64 *)v60, &v66, 0, (__int64)v28, (char **)&v64, 0xF6u, Size, (char *)v4 + 408);
  }
  if ( *((_WORD *)v4 + 205) )
  {
    v64 = (__int64)L"product";
    v61 = *v3;
    LODWORD(Size) = 2;
    v65 = 7LL;
    JsonBuilder::AddValue((signed __int64 *)v61, &v66, 0, (__int64)v28, (char **)&v64, 0xF6u, Size, (char *)v4 + 410);
  }
  if ( *((_QWORD *)v4 + 39) )
  {
    v29 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((char *)v4 + 280);
    v31 = v29;
    v32 = *(unsigned int *)(v29 + 24);
    if ( (_DWORD)v32 )
    {
      v33 = *(__int64 **)(v29 + 16);
      v34 = *v33;
      if ( *(_BYTE *)(*v33 + 4 * v32 + 7) == 0xFF )
      {
        if ( !*((_DWORD *)v33 + 2) )
          goto LABEL_57;
        v35 = *(unsigned int *)(v34
                              + 4LL
                              * ((unsigned int)v32 + ((2 * (*(_DWORD *)(v34 + 4 * v32 + 4) & 0xFFFFFFu) + 15) >> 2)));
        for ( i = (unsigned int *)(v34 + 4 * v35); *((_BYTE *)i + 7) == 0xFD; i = (unsigned int *)(v34 + 4 * v37) )
        {
          v37 = *i;
          LODWORD(v35) = v37;
        }
        v38 = *(unsigned int *)(v31 + 24);
        LODWORD(v39) = 0;
        if ( *(_BYTE *)(v34 + 4 * v38 + 7) >= 0xFEu )
        {
          v39 = *(unsigned int *)(v34 + 4LL * *(unsigned int *)(v34 + 4 * v38 + 8));
          for ( j = (unsigned int *)(v34 + 4 * v39); *((_BYTE *)j + 7) == 0xFD; j = (unsigned int *)(v34 + 4 * v53) )
          {
            v53 = *j;
            LODWORD(v39) = v53;
          }
        }
        if ( (_DWORD)v35 == (_DWORD)v39 )
        {
LABEL_57:
          v55 = *(__m128i *)(std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v30) + 16);
          if ( (_QWORD *)v55.m128i_i64[0] != v54 )
            __int2c();
          v56 = _mm_cvtsi128_si32(_mm_srli_si128(v55, 8));
          if ( !v56 )
            __int2c();
          *(_BYTE *)(*v54 + 4LL * v56 + 7) = -3;
        }
      }
    }
    if ( *(_BYTE *)(std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v30) + 33) )
    {
      v45 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v42);
      v46 = *(unsigned int *)(v45 + 8);
      if ( (_DWORD)v46 )
      {
        v41 = *(__int64 **)v45;
        v47 = (unsigned int)v46;
        v43 = **(_QWORD **)v45;
        if ( *(_BYTE *)(v43 + 4 * v46 + 7) == 0xFF )
        {
          if ( !*((_DWORD *)v41 + 2) )
            goto LABEL_62;
          v48 = *(unsigned int *)(v43
                                + 4LL
                                * ((unsigned int)v46 + ((2 * (*(_DWORD *)(v43 + 4 * v46 + 4) & 0xFFFFFFu) + 15) >> 2)));
          for ( k = (unsigned int *)(v43 + 4 * v48); *((_BYTE *)k + 7) == 0xFD; k = (unsigned int *)(v43 + 4 * v50) )
          {
            v50 = *k;
            LODWORD(v48) = v50;
          }
          v41 = (__int64 *)*v41;
          v43 = *((unsigned int *)v41 + *((unsigned int *)v41 + v47 + 2));
          for ( m = (unsigned int *)v41 + v43; *((_BYTE *)m + 7) == 0xFD; m = (unsigned int *)v41 + v52 )
          {
            v52 = *m;
            v43 = (unsigned int)v52;
          }
          if ( (_DWORD)v48 == (_DWORD)v43 )
          {
LABEL_62:
            v58 = *(__m128i *)std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v44);
            if ( (_QWORD *)v58.m128i_i64[0] != v57 )
              __int2c();
            v59 = _mm_cvtsi128_si32(_mm_srli_si128(v58, 8));
            if ( !v59 )
              __int2c();
            v41 = (__int64 *)v59;
            *(_BYTE *)(*v57 + 4LL * v59 + 7) = -3;
          }
        }
      }
    }
    std::deque<UtcJsonEtwReader::SchemaContext>::pop_back(v44, v41, v43, v44);
  }
  if ( *((_QWORD *)v4 + 52) )
  {
    v64 = (__int64)L"targetProducts";
    v62 = *v3;
    LODWORD(Size) = 8;
    v65 = 14LL;
    JsonBuilder::AddValue(
      (signed __int64 *)v62,
      &v66,
      0,
      (__int64)v4 + 136,
      (char **)&v64,
      0xF6u,
      Size,
      (char *)v4 + 416);
  }
  *((_QWORD *)v4 + 57) = 0LL;
  *((_QWORD *)v4 + 49) = 0LL;
  *((_QWORD *)v4 + 47) = 0LL;
  *((_QWORD *)v4 + 48) = 0LL;
  *((_QWORD *)v4 + 56) = 0LL;
  *((_QWORD *)v4 + 54) = 0LL;
  *((_QWORD *)v4 + 58) = 0LL;
}
