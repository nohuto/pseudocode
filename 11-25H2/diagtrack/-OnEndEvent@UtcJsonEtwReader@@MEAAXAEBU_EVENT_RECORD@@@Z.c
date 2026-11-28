/*
 * XREFs of ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x180055D50
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall UtcJsonEtwReader::OnEndEvent(int ***this, const struct _EVENT_RECORD *a2)
{
  int *v2; // rdi
  int ***v3; // rsi
  int **v5; // rsi
  int *v6; // r14
  __int64 v7; // r13
  unsigned int v8; // r15d
  const wchar_t *v9; // rdx
  int *v10; // r8
  int v11; // eax
  int *v12; // r10
  int *v13; // r8
  int v14; // r12d
  __int64 v15; // rdx
  __int64 v16; // rax
  int *v17; // rdx
  __int64 v18; // rsi
  unsigned __int64 v19; // r14
  __int64 v20; // r13
  __int64 v21; // r11
  unsigned int v22; // r15d
  const wchar_t *v23; // r8
  unsigned __int64 v24; // r10
  unsigned int v25; // eax
  unsigned __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  __int64 v30; // r11
  int *v31; // rdx
  __int64 v32; // r8
  __int64 *v33; // rax
  __int64 v34; // rcx
  unsigned int *v35; // rdx
  __int64 v36; // r10
  unsigned int *v37; // rdx
  __int64 v38; // r8
  int **v39; // rax
  __int64 v40; // r10
  unsigned int *v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  unsigned int *v45; // rdx
  __int64 v46; // r9
  unsigned int *v47; // rdx
  __int64 v48; // r8
  bool v49; // zf
  __m128i *v50; // rcx
  unsigned int v51; // eax
  __m128i *v52; // rcx
  unsigned int v53; // eax
  int **v54; // rcx
  int **v55; // rcx
  int **v56; // rcx
  __int64 v57; // [rsp+40h] [rbp-20h] BYREF
  __int64 v58; // [rsp+48h] [rbp-18h]
  int v59[4]; // [rsp+50h] [rbp-10h] BYREF

  v2 = (int *)(this + 50);
  v3 = this + 5;
  if ( this[50] )
  {
    v5 = *v3;
    if ( this[27] != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists(v5);
    v6 = *v5;
    if ( HIBYTE((*v5)[*((unsigned int *)this + 56) + 1]) < 0xFEu )
      __int2c();
    v7 = *((unsigned int *)v5 + 2);
    v8 = v7 + 9;
    if ( (int)v7 + 9 < (unsigned int)v7 )
      goto LABEL_52;
    if ( *((_DWORD *)v5 + 3) < v8 )
      JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v5, v8);
    *((_DWORD *)v5 + 2) = v8;
    v9 = L"privTags";
    v10 = *v5;
    v11 = (*v5)[v7 + 1];
    v10[v7] = 0;
    v10[v7 + 1] = v11 & 0xFF000000 ^ 8;
    HIBYTE(v10[v7 + 1]) = -10;
    v12 = *v5;
    if ( v6 != *v5 && v6 < (int *)L"privTags" && L"privTags" < (wchar_t *)&v6[v7] )
      v9 = (wchar_t *)((char *)L"privTags" + (char *)v12 - (char *)v6);
    *(_OWORD *)&v10[v7 + 3] = *(_OWORD *)v9;
    v10[v7 + 2] = 8;
    if ( v2 )
    {
      v13 = v2;
      if ( v6 != v12 && v6 < v2 && v2 < &v6[v7] )
        v13 = (int *)((char *)v2 + (char *)v12 - (char *)v6);
      *(_QWORD *)&(*v5)[(unsigned int)(v7 + 7)] = *(_QWORD *)v13;
    }
    v14 = (_DWORD)this + 248;
    v15 = *((unsigned int *)this + 56);
    v16 = (unsigned int)(*v5)[v15 + 2];
    (*v5)[v15 + 2] = v7;
    v17 = *v5;
    v17[v7] = (*v5)[v16];
    v17[(unsigned int)v16] = v7;
    v18 = (__int64)this[5];
    if ( this[31] != (int **)v18 )
      __int2c();
    JsonBuilder::EnsureRootExists(this[5]);
    v19 = *(_QWORD *)v18;
    if ( *(_BYTE *)(*(_QWORD *)v18 + 4LL * *((unsigned int *)this + 64) + 7) < 0xFEu )
      __int2c();
    v20 = *(unsigned int *)(v18 + 8);
    v21 = (unsigned int)(v20 + 7);
    v22 = v20 + 9;
    if ( (int)v20 + 9 < (unsigned int)v20 )
LABEL_52:
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v18 + 12) < v22 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v18, v22);
      v21 = (unsigned int)(v20 + 7);
    }
    *(_DWORD *)(v18 + 8) = v22;
    v23 = L"dataType";
    v24 = *(_QWORD *)v18;
    v25 = *(_DWORD *)(*(_QWORD *)v18 + 4 * v20 + 4) & 0xFF000000;
    *(_DWORD *)(v24 + 4 * v20) = 0;
    *(_DWORD *)(v24 + 4 * v20 + 4) = v25 ^ 8;
    *(_BYTE *)(v24 + 4 * v20 + 7) = -10;
    v26 = *(_QWORD *)v18;
    if ( v19 != *(_QWORD *)v18 && v19 < (unsigned __int64)L"dataType" && (unsigned __int64)L"dataType" < v19 + 4 * v20 )
      v23 = (wchar_t *)((char *)L"dataType" + v26 - v19);
    *(_OWORD *)(v24 + 4 * v20 + 12) = *(_OWORD *)v23;
    *(_DWORD *)(v24 + 4 * v20 + 8) = 8;
    if ( v2 )
    {
      if ( v19 != v26 && v19 < (unsigned __int64)v2 && (unsigned __int64)v2 < v19 + 4 * v20 )
        v2 = (int *)((char *)v2 + v26 - v19);
      *(_QWORD *)(*(_QWORD *)v18 + 4 * v21) = *(_QWORD *)v2;
    }
    v27 = *((unsigned int *)this + 64);
    v28 = *(unsigned int *)(*(_QWORD *)v18 + 4 * v27 + 8);
    *(_DWORD *)(*(_QWORD *)v18 + 4 * v27 + 8) = v20;
    v29 = *(_QWORD *)v18;
    v3 = this + 5;
    *(_DWORD *)(v29 + 4 * v20) = *(_DWORD *)(v29 + 4 * v28);
    *(_DWORD *)(v29 + 4LL * (unsigned int)v28) = v20;
  }
  else
  {
    v14 = (_DWORD)this + 248;
  }
  if ( *((_WORD *)this + 204) )
  {
    v57 = (__int64)L"dataCategory";
    v54 = *v3;
    v58 = 12LL;
    JsonBuilder::AddValue((int)v54, (int)v59, 0, v14, (__int64)&v57, 246, 2, this + 51);
  }
  if ( *((_WORD *)this + 205) )
  {
    v57 = (__int64)L"product";
    v55 = *v3;
    v58 = 7LL;
    JsonBuilder::AddValue((int)v55, (int)v59, 0, v14, (__int64)&v57, 246, 2, (char *)this + 410);
  }
  if ( this[39] )
  {
    v30 = (__int64)this[38] + (_QWORD)this[39] - 1;
    v31 = this[36][v30 & ((unsigned __int64)this[37] - 1)];
    v32 = (unsigned int)v31[6];
    if ( (_DWORD)v32 )
    {
      v33 = (__int64 *)*((_QWORD *)v31 + 2);
      v34 = *v33;
      if ( *(_BYTE *)(*v33 + 4 * v32 + 7) == 0xFF )
      {
        if ( !*((_DWORD *)v33 + 2) )
          goto LABEL_54;
        v35 = (unsigned int *)(v34
                             + 4LL
                             * ((unsigned int)v32 + ((2 * (*(_DWORD *)(v34 + 4 * v32 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v36 = *v35;
          v35 = (unsigned int *)(v34 + 4 * v36);
        }
        while ( *((_BYTE *)v35 + 7) == 0xFD );
        v37 = (unsigned int *)(v34 + 4LL * *(unsigned int *)(v34 + 4 * v32 + 8));
        do
        {
          v38 = *v37;
          v37 = (unsigned int *)(v34 + 4 * v38);
        }
        while ( *((_BYTE *)v37 + 7) == 0xFD );
        if ( (_DWORD)v36 == (_DWORD)v38 )
        {
LABEL_54:
          v50 = (__m128i *)this[36][v30 & ((unsigned __int64)this[37] - 1)];
          if ( (int **)v50[1].m128i_i64[0] != *v3 )
            __int2c();
          v51 = _mm_cvtsi128_si32(_mm_srli_si128(v50[1], 8));
          if ( !v51 )
            __int2c();
          HIBYTE((**v3)[v51 + 1]) = -3;
        }
      }
    }
    v39 = this[36];
    v40 = (__int64)this[38] + (_QWORD)this[39] - 1;
    if ( *((_BYTE *)v39[v40 & ((unsigned __int64)this[37] - 1)] + 33) )
    {
      v41 = (unsigned int *)v39[v40 & ((unsigned __int64)this[37] - 1)];
      v42 = v41[2];
      if ( (_DWORD)v42 )
      {
        v43 = (unsigned int)v42;
        v44 = **(_QWORD **)v41;
        if ( *(_BYTE *)(v44 + 4 * v42 + 7) == 0xFF )
        {
          if ( !*(_DWORD *)(*(_QWORD *)v41 + 8LL) )
            goto LABEL_59;
          v45 = (unsigned int *)(v44
                               + 4LL
                               * ((unsigned int)v42 + ((2 * (*(_DWORD *)(v44 + 4 * v42 + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v46 = *v45;
            v45 = (unsigned int *)(v44 + 4 * v46);
          }
          while ( *((_BYTE *)v45 + 7) == 0xFD );
          v47 = (unsigned int *)(v44 + 4LL * *(unsigned int *)(v44 + 4 * v43 + 8));
          do
          {
            v48 = *v47;
            v47 = (unsigned int *)(v44 + 4 * v48);
          }
          while ( *((_BYTE *)v47 + 7) == 0xFD );
          if ( (_DWORD)v46 == (_DWORD)v48 )
          {
LABEL_59:
            v52 = (__m128i *)this[36][v40 & ((unsigned __int64)this[37] - 1)];
            if ( (int **)v52->m128i_i64[0] != *v3 )
              __int2c();
            v53 = _mm_cvtsi128_si32(_mm_srli_si128(*v52, 8));
            if ( !v53 )
              __int2c();
            HIBYTE((**v3)[v53 + 1]) = -3;
          }
        }
      }
    }
    v49 = this[39] == (int **)1;
    this[39] = (int **)((char *)this[39] - 1);
    if ( v49 )
      this[38] = 0LL;
  }
  if ( this[52] )
  {
    v57 = (__int64)L"targetProducts";
    v56 = *v3;
    v58 = 14LL;
    JsonBuilder::AddValue((int)v56, (int)v59, 0, (_DWORD)this + 136, (__int64)&v57, 246, 8, this + 52);
  }
  this[56] = 0LL;
  this[49] = 0LL;
  this[47] = 0LL;
  this[48] = 0LL;
  this[55] = 0LL;
  this[53] = 0LL;
  this[57] = 0LL;
}
