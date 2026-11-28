/*
 * XREFs of ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180057400
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057080 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x180057B38 (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::EndArraySchema(UtcJsonEtwReader *this)
{
  __int64 v2; // rax
  UtcJsonEtwReader *v3; // rcx
  unsigned __int64 v4; // rbx
  _QWORD *v5; // r11
  _QWORD *v6; // rdx
  __m128i *v7; // rcx
  unsigned int v8; // eax
  _QWORD *v9; // rbx
  UtcJsonEtwReader *v10; // rcx
  unsigned __int64 v11; // rdi
  _QWORD *v12; // r11
  _QWORD *v13; // rdx
  __m128i *v14; // rcx
  unsigned int v15; // eax

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) && *((_QWORD *)this + 39) )
  {
    v2 = *((_QWORD *)this + 36);
    v3 = (UtcJsonEtwReader *)(*((_QWORD *)this + 38) - 1LL);
    v4 = (unsigned __int64)v3 + *((_QWORD *)this + 39);
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           v3,
           (const struct JsonConstIterator *)(*(_QWORD *)(v2 + 8 * (v4 & (*((_QWORD *)this + 37) - 1LL))) + 16LL)) )
    {
      v6 = (_QWORD *)v5[5];
      v7 = *(__m128i **)(v5[36] + 8 * (v4 & (v5[37] - 1LL)));
      if ( (_QWORD *)v7[1].m128i_i64[0] != v6 )
        __int2c();
      v8 = _mm_cvtsi128_si32(_mm_srli_si128(v7[1], 8));
      if ( !v8 )
        __int2c();
      *(_BYTE *)(*v6 + 4LL * v8 + 7) = -3;
    }
    v9 = v5;
    v10 = (UtcJsonEtwReader *)(v5[38] - 1LL);
    v11 = (unsigned __int64)v10 + v5[39];
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           v10,
           *(const struct JsonConstIterator **)(v5[36] + 8 * (v11 & (v5[37] - 1LL)))) )
    {
      v13 = (_QWORD *)v12[5];
      v14 = *(__m128i **)(v9[36] + 8 * (v11 & (v9[37] - 1LL)));
      if ( (_QWORD *)v14->m128i_i64[0] != v13 )
        __int2c();
      v15 = _mm_cvtsi128_si32(_mm_srli_si128(*v14, 8));
      if ( !v15 )
        __int2c();
      *(_BYTE *)(*v13 + 4LL * v15 + 7) = -3;
    }
    if ( v12[39]-- == 1LL )
      v12[38] = 0LL;
  }
}
