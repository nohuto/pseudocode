/*
 * XREFs of ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180065AE0
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180063F10 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?top@?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAAAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@XZ @ 0x180067224 (-top@-$stack@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$deque@V-$shared_ptr@VIFi.c)
 *     ?pop_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAXXZ @ 0x180067258 (-pop_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 */

void __fastcall UtcJsonEtwReader::EndStructSchema(UtcJsonEtwReader *this)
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
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int *k; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned int *m; // rax
  __int64 v27; // rax
  __m128i v28; // xmm0
  unsigned int v29; // eax
  _QWORD *v30; // r11
  __m128i v31; // xmm0
  unsigned int v32; // eax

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
          goto LABEL_29;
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
          for ( j = (unsigned int *)(v8 + 4 * v13); *((_BYTE *)j + 7) == 0xFD; j = (unsigned int *)(v8 + 4 * v24) )
          {
            v24 = *j;
            LODWORD(v13) = v24;
          }
        }
        if ( (_DWORD)v9 == (_DWORD)v13 )
        {
LABEL_29:
          v28 = *(__m128i *)(std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v2) + 16);
          if ( (_QWORD *)v28.m128i_i64[0] != v4 )
            __int2c();
          v29 = _mm_cvtsi128_si32(_mm_srli_si128(v28, 8));
          if ( !v29 )
            __int2c();
          *(_BYTE *)(*v4 + 4LL * v29 + 7) = -3;
        }
      }
    }
    if ( *(_BYTE *)(std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v2) + 33) )
    {
      v20 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v16);
      v21 = *(unsigned int *)(v20 + 8);
      if ( (_DWORD)v21 )
      {
        v17 = *(_QWORD *)v20;
        v18 = (unsigned int)v21;
        v15 = **(_QWORD **)v20;
        if ( *(_BYTE *)(v15 + 4 * v21 + 7) == 0xFF )
        {
          if ( !*(_DWORD *)(v17 + 8) )
            goto LABEL_34;
          v22 = *(unsigned int *)(v15
                                + 4LL
                                * ((unsigned int)v21 + ((2 * (*(_DWORD *)(v15 + 4 * v21 + 4) & 0xFFFFFFu) + 15) >> 2)));
          for ( k = (unsigned int *)(v15 + 4 * v22); *((_BYTE *)k + 7) == 0xFD; k = (unsigned int *)(v15 + 4 * v25) )
          {
            v25 = *k;
            LODWORD(v22) = v25;
          }
          v17 = *(unsigned int *)(v15 + 4LL * *(unsigned int *)(v15 + 4 * v18 + 8));
          for ( m = (unsigned int *)(v15 + 4 * v17); *((_BYTE *)m + 7) == 0xFD; m = (unsigned int *)(v15 + 4 * v27) )
          {
            v27 = *m;
            v17 = (unsigned int)v27;
          }
          if ( (_DWORD)v22 == (_DWORD)v17 )
          {
LABEL_34:
            v31 = *(__m128i *)std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v19);
            if ( (_QWORD *)v31.m128i_i64[0] != v30 )
              __int2c();
            v32 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 8));
            if ( !v32 )
              __int2c();
            v15 = v32;
            *(_BYTE *)(*v30 + 4LL * v32 + 7) = -3;
          }
        }
      }
    }
    std::deque<UtcJsonEtwReader::SchemaContext>::pop_back(v19, v15, v17, v18);
  }
}
