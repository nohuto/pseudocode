/*
 * XREFs of ?STROBJ_bEnumLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 * Callers:
 *     ?GetTempTextBufferMetrics@@YAXPEAU_STROBJ@@PEAVERECTL@@@Z
 *     EngTextOut
 *     STROBJ_bEnum
 * Callees:
 *     ?cGetGlyphData@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     __security_check_cookie
 *     Feature_3483602232__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall STROBJ_bEnumLinked(struct ESTROBJ *a1, unsigned int *a2, struct _GLYPHPOS **a3)
{
  int v3; // eax
  unsigned int v4; // esi
  unsigned __int64 v5; // r14
  _DWORD *v9; // rcx
  __m128i *v10; // rdi
  __int64 v11; // rax
  int v12; // edx
  __m128i v13; // xmm1
  __m128i v14; // xmm0
  _DWORD *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  int v18; // ecx
  __m128i v19; // xmm2
  __m128i v20; // xmm1
  __m128i si128; // xmm2
  __m128i v23; // xmm1
  _DWORD *v24; // rax
  int v25; // ecx
  __m128i v26; // xmm0
  struct _FONTOBJ **v27; // rcx
  int v28; // [rsp+20h] [rbp-20h] BYREF
  __int64 v29; // [rsp+24h] [rbp-1Ch]

  v3 = *((_DWORD *)a1 + 12);
  v4 = 0;
  v5 = *((_QWORD *)a1 + 25);
  if ( v3 )
  {
    if ( v3 == *(_DWORD *)a1 )
    {
LABEL_23:
      *a2 = 0;
      return 0LL;
    }
    v10 = (__m128i *)((char *)a1 + 216);
    if ( (unsigned int)Feature_3483602232__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v10->m128i_i64[0] >= v5 )
      {
        v29 = 3LL;
LABEL_22:
        v28 = 62895701;
        RtlLogUnexpectedCodepath((__int64)&v28);
        goto LABEL_23;
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v23 = _mm_add_epi64(si128, _mm_loadu_si128(v10));
      *v10 = v23;
      v24 = (_DWORD *)v10->m128i_i64[0];
      if ( v10->m128i_i64[0] < v5 )
      {
        v25 = *((_DWORD *)a1 + 59);
        do
        {
          if ( *v24 == v25 )
          {
            break;
          }
          v26 = _mm_add_epi64(si128, v23);
          *v10 = v26;
          v24 = (_DWORD *)v10->m128i_i64[0];
          v23 = v26;
        }
        while ( v10->m128i_i64[0] < v5 );
      }
    }
    else
    {
      v18 = *((_DWORD *)a1 + 59);
      v19 = _mm_load_si128((const __m128i *)&_xmm);
      v20 = _mm_add_epi64(v19, _mm_loadu_si128(v10));
      *v10 = v20;
      while ( *(_DWORD *)v10->m128i_i64[0] != v18 )
      {
        v20 = _mm_add_epi64(v19, v20);
        *v10 = v20;
      }
    }
  }
  else if ( (unsigned int)Feature_3483602232__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_DWORD *)a1 + 13) )
    {
      v28 = 62895701;
      v29 = 6LL;
      RtlLogUnexpectedCodepath((__int64)&v28);
    }
    v15 = (_DWORD *)*((_QWORD *)a1 + 26);
    v10 = (__m128i *)((char *)a1 + 216);
    v16 = *((_QWORD *)a1 + 8);
    *((_QWORD *)a1 + 27) = v15;
    *((_QWORD *)a1 + 28) = v16;
    if ( (unsigned __int64)v15 < v5 )
    {
      v17 = *((_DWORD *)a1 + 59);
      do
      {
        if ( *v15 == v17 )
        {
          break;
        }
        *v10 = _mm_add_epi64(_mm_load_si128((const __m128i *)&_xmm), _mm_loadu_si128(v10));
        v15 = (_DWORD *)v10->m128i_i64[0];
      }
      while ( v10->m128i_i64[0] < v5 );
    }
  }
  else
  {
    v9 = (_DWORD *)*((_QWORD *)a1 + 26);
    v10 = (__m128i *)((char *)a1 + 216);
    v11 = *((_QWORD *)a1 + 8);
    v12 = *((_DWORD *)a1 + 59);
    *((_QWORD *)a1 + 27) = v9;
    *((_QWORD *)a1 + 28) = v11;
    if ( *v9 != v12 )
    {
      v13 = _mm_loadu_si128(v10);
      do
      {
        v14 = _mm_add_epi64(_mm_load_si128((const __m128i *)&_xmm), v13);
        *v10 = v14;
        v13 = v14;
      }
      while ( *(_DWORD *)v10->m128i_i64[0] != v12 );
    }
  }
  if ( (unsigned int)Feature_3483602232__private_IsEnabledDeviceUsageNoInline() && v10->m128i_i64[0] >= v5 )
  {
    v29 = 4LL;
    goto LABEL_22;
  }
  v27 = (struct _FONTOBJ **)*((_QWORD *)a1 + 7);
  if ( !v27 || !(unsigned int)RFONTOBJ::cGetGlyphData(v27, 1u, *((struct _GLYPHPOS **)a1 + 28)) )
  {
    goto LABEL_23;
  }
  ++*((_DWORD *)a1 + 12);
  *a2 = 1;
  *a3 = (struct _GLYPHPOS *)*((_QWORD *)a1 + 28);
  LOBYTE(v4) = *((_DWORD *)a1 + 12) < *(_DWORD *)a1;
  return v4;
}
