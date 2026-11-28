/*
 * XREFs of ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180065910
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180065330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?top@?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAAAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@XZ @ 0x180067224 (-top@-$stack@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$deque@V-$shared_ptr@VIFi.c)
 *     ?pop_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAXXZ @ 0x180067258 (-pop_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 */

void __fastcall UtcJsonEtwReader::EndArraySchema(UtcJsonEtwReader *this)
{
  __int64 v1; // rax
  __int64 v2; // r10
  __int64 v3; // r9
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 *v7; // r11
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int *i; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int *j; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int *k; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int *m; // rax
  __int64 v26; // rax
  _QWORD *v27; // r11
  __m128i v28; // xmm0
  unsigned int v29; // eax
  __m128i v30; // xmm0
  unsigned int v31; // eax

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) && *((_QWORD *)this + 39) )
  {
    v1 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((char *)this + 280);
    v4 = *(_QWORD **)(v3 + 40);
    v5 = v1;
    v6 = *(unsigned int *)(v1 + 24);
    if ( (_DWORD)v6 )
    {
      v7 = *(__int64 **)(v1 + 16);
      v8 = *v7;
      if ( *(_BYTE *)(*v7 + 4 * v6 + 7) == 0xFF )
      {
        if ( !*((_DWORD *)v7 + 2) )
          goto LABEL_32;
        v9 = *(unsigned int *)(v8
                             + 4LL * ((unsigned int)v6 + ((2 * (*(_DWORD *)(v8 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2)));
        for ( i = (unsigned int *)(v8 + 4 * v9); *((_BYTE *)i + 7) == 0xFD; i = (unsigned int *)(v8 + 4 * v11) )
        {
          v11 = *i;
          LODWORD(v9) = v11;
        }
        v12 = *(unsigned int *)(v5 + 24);
        LODWORD(v13) = 0;
        if ( *(_BYTE *)(v8 + 4 * v12 + 7) >= 0xFEu )
        {
          v13 = *(unsigned int *)(v8 + 4LL * *(unsigned int *)(v8 + 4 * v12 + 8));
          for ( j = (unsigned int *)(v8 + 4 * v13); *((_BYTE *)j + 7) == 0xFD; j = (unsigned int *)(v8 + 4 * v23) )
          {
            v23 = *j;
            LODWORD(v13) = v23;
          }
        }
        if ( (_DWORD)v9 == (_DWORD)v13 )
        {
LABEL_32:
          v30 = *(__m128i *)(std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v2) + 16);
          if ( (_QWORD *)v30.m128i_i64[0] != v4 )
            __int2c();
          v31 = _mm_cvtsi128_si32(_mm_srli_si128(v30, 8));
          if ( !v31 )
            __int2c();
          *(_BYTE *)(*v4 + 4LL * v31 + 7) = -3;
        }
      }
    }
    v15 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v2);
    v20 = *(unsigned int *)(v15 + 8);
    if ( (_DWORD)v20 )
    {
      v17 = *(_QWORD *)v15;
      v18 = (unsigned int)v20;
      v16 = **(_QWORD **)v15;
      if ( *(_BYTE *)(v16 + 4 * v20 + 7) == 0xFF )
      {
        if ( !*(_DWORD *)(v17 + 8) )
          goto LABEL_25;
        v21 = *(unsigned int *)(v16
                              + 4LL
                              * ((unsigned int)v20 + ((2 * (*(_DWORD *)(v16 + 4 * v20 + 4) & 0xFFFFFFu) + 15) >> 2)));
        for ( k = (unsigned int *)(v16 + 4 * v21); *((_BYTE *)k + 7) == 0xFD; k = (unsigned int *)(v16 + 4 * v24) )
        {
          v24 = *k;
          LODWORD(v21) = v24;
        }
        v17 = *(unsigned int *)(v16 + 4LL * *(unsigned int *)(v16 + 4 * v18 + 8));
        for ( m = (unsigned int *)(v16 + 4 * v17); *((_BYTE *)m + 7) == 0xFD; m = (unsigned int *)(v16 + 4 * v26) )
        {
          v26 = *m;
          v17 = (unsigned int)v26;
        }
        if ( (_DWORD)v21 == (_DWORD)v17 )
        {
LABEL_25:
          v28 = *(__m128i *)std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v19);
          if ( (_QWORD *)v28.m128i_i64[0] != v27 )
            __int2c();
          v29 = _mm_cvtsi128_si32(_mm_srli_si128(v28, 8));
          if ( !v29 )
            __int2c();
          v16 = v29;
          *(_BYTE *)(*v27 + 4LL * v29 + 7) = -3;
        }
      }
    }
    std::deque<UtcJsonEtwReader::SchemaContext>::pop_back(v19, v16, v17, v18);
  }
}
