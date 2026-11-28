/*
 * XREFs of ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x18010AEA4
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EAEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::EndStructSchema(UtcJsonEtwReader *this)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 *v5; // rax
  __int64 v6; // rcx
  unsigned int *v7; // r8
  __int64 v8; // r10
  unsigned int *v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int *v13; // r9
  __int64 v14; // r8
  __int64 v15; // r11
  __int64 v16; // rcx
  unsigned int *v17; // r8
  __int64 v18; // r10
  unsigned int *v19; // r8
  __int64 v20; // r9
  _QWORD *v22; // r8
  __m128i *v23; // rcx
  unsigned int v24; // eax
  _QWORD *v25; // r8
  __m128i *v26; // rcx
  unsigned int v27; // eax

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) && *((_QWORD *)this + 39) )
  {
    v2 = *((_QWORD *)this + 38) - 1LL + *((_QWORD *)this + 39);
    v3 = *(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v2 & (*((_QWORD *)this + 37) - 1LL)));
    v4 = *(unsigned int *)(v3 + 24);
    if ( (_DWORD)v4 )
    {
      v5 = *(__int64 **)(v3 + 16);
      v6 = *v5;
      if ( *(_BYTE *)(*v5 + 4 * v4 + 7) == 0xFF )
      {
        if ( !*((_DWORD *)v5 + 2) )
          goto LABEL_24;
        v7 = (unsigned int *)(v6
                            + 4LL * ((unsigned int)v4 + ((2 * (*(_DWORD *)(v6 + 4 * v4 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v8 = *v7;
          v7 = (unsigned int *)(v6 + 4 * v8);
        }
        while ( *((_BYTE *)v7 + 7) == 0xFD );
        v9 = (unsigned int *)(v6 + 4LL * *(unsigned int *)(v6 + 4 * v4 + 8));
        do
        {
          v10 = *v9;
          v9 = (unsigned int *)(v6 + 4 * v10);
        }
        while ( *((_BYTE *)v9 + 7) == 0xFD );
        if ( (_DWORD)v8 == (_DWORD)v10 )
        {
LABEL_24:
          v22 = (_QWORD *)*((_QWORD *)this + 5);
          v23 = *(__m128i **)(*((_QWORD *)this + 36) + 8 * (v2 & (*((_QWORD *)this + 37) - 1LL)));
          if ( (_QWORD *)v23[1].m128i_i64[0] != v22 )
            __int2c();
          v24 = _mm_cvtsi128_si32(_mm_srli_si128(v23[1], 8));
          if ( !v24 )
            __int2c();
          *(_BYTE *)(*v22 + 4LL * v24 + 7) = -3;
        }
      }
    }
    v11 = *((_QWORD *)this + 36);
    v12 = *((_QWORD *)this + 38) - 1LL + *((_QWORD *)this + 39);
    if ( *(_BYTE *)(*(_QWORD *)(v11 + 8 * (v12 & (*((_QWORD *)this + 37) - 1LL))) + 33LL) )
    {
      v13 = *(unsigned int **)(v11 + 8 * (v12 & (*((_QWORD *)this + 37) - 1LL)));
      v14 = v13[2];
      if ( (_DWORD)v14 )
      {
        v15 = (unsigned int)v14;
        v16 = **(_QWORD **)v13;
        if ( *(_BYTE *)(v16 + 4 * v14 + 7) == 0xFF )
        {
          if ( !*(_DWORD *)(*(_QWORD *)v13 + 8LL) )
            goto LABEL_29;
          v17 = (unsigned int *)(v16
                               + 4LL
                               * ((unsigned int)v14 + ((2 * (*(_DWORD *)(v16 + 4 * v14 + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v18 = *v17;
            v17 = (unsigned int *)(v16 + 4 * v18);
          }
          while ( *((_BYTE *)v17 + 7) == 0xFD );
          v19 = (unsigned int *)(v16 + 4LL * *(unsigned int *)(v16 + 4 * v15 + 8));
          do
          {
            v20 = *v19;
            v19 = (unsigned int *)(v16 + 4 * v20);
          }
          while ( *((_BYTE *)v19 + 7) == 0xFD );
          if ( (_DWORD)v18 == (_DWORD)v20 )
          {
LABEL_29:
            v25 = (_QWORD *)*((_QWORD *)this + 5);
            v26 = *(__m128i **)(*((_QWORD *)this + 36) + 8 * (v12 & (*((_QWORD *)this + 37) - 1LL)));
            if ( (_QWORD *)v26->m128i_i64[0] != v25 )
              __int2c();
            v27 = _mm_cvtsi128_si32(_mm_srli_si128(*v26, 8));
            if ( !v27 )
              __int2c();
            *(_BYTE *)(*v25 + 4LL * v27 + 7) = -3;
          }
        }
      }
    }
    if ( (*((_QWORD *)this + 39))-- == 1LL )
      *((_QWORD *)this + 38) = 0LL;
  }
}
