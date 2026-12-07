/*
 * XREFs of ?DequeueFrame@GestureTargeting@InputTraceLogging@@SAXPEAVCManipulationFrame@@@Z
 * Callers:
 *     ?OnInput@CManipulationManager@@IEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444444@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::GestureTargeting::DequeueFrame(struct CManipulationFrame *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned int v5; // edi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  int v8; // eax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rsi
  __m128i v16; // xmm1
  __int128 v17; // xmm0
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // ecx
  int v22; // [rsp+70h] [rbp-90h] BYREF
  int v23; // [rsp+74h] [rbp-8Ch] BYREF
  int v24; // [rsp+78h] [rbp-88h] BYREF
  int v25; // [rsp+7Ch] [rbp-84h] BYREF
  __m128i v26; // [rsp+80h] [rbp-80h] BYREF
  __m128i v27; // [rsp+90h] [rbp-70h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-60h]
  __int128 v29; // [rsp+B0h] [rbp-50h]
  __int128 v30; // [rsp+C0h] [rbp-40h]
  __int128 v31; // [rsp+D0h] [rbp-30h]
  __int128 v32; // [rsp+E0h] [rbp-20h]
  __int128 v33; // [rsp+F0h] [rbp-10h]
  __int128 v34; // [rsp+100h] [rbp+0h]
  __int128 v35; // [rsp+110h] [rbp+10h]
  __int128 v36; // [rsp+120h] [rbp+20h]
  __int128 v37; // [rsp+130h] [rbp+30h]
  int v38; // [rsp+178h] [rbp+78h] BYREF
  int v39; // [rsp+180h] [rbp+80h] BYREF
  __int64 v40; // [rsp+188h] [rbp+88h] BYREF

  if ( InputTraceLogging::Enabled(2048, 0) )
  {
    v2 = InputTraceLogging::Provider();
    v4 = (__int64)v2;
    if ( *(_DWORD *)v2 > 4u
      && (*((_DWORD *)v2 + 4) & 0x800LL) != 0
      && (*((_QWORD *)v2 + 3) & 0x800LL) == *((_QWORD *)v2 + 3) )
    {
      v6 = *((_OWORD *)a1 + 2);
      v38 = *((_DWORD *)a1 + 4);
      v7 = *((_OWORD *)a1 + 3);
      v8 = *((_DWORD *)a1 + 6);
      v29 = v6;
      v39 = v8;
      v9 = *((_OWORD *)a1 + 4);
      v30 = v7;
      v10 = *((_OWORD *)a1 + 5);
      v31 = v9;
      v11 = *((_OWORD *)a1 + 6);
      v32 = v10;
      v12 = *((_OWORD *)a1 + 7);
      v33 = v11;
      v13 = *((_OWORD *)a1 + 8);
      v34 = v12;
      v14 = *((_OWORD *)a1 + 10);
      v35 = v13;
      v36 = *((_OWORD *)a1 + 9);
      v37 = v14;
      v40 = v29;
      v26.m128i_i64[0] = *((_QWORD *)a1 + 56);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v4,
        byte_1804181DD,
        v4,
        v3,
        (__int64)&v26,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v38);
    }
    v5 = 0;
    if ( *((_DWORD *)a1 + 4) )
    {
      do
      {
        v15 = 248LL * v5;
        v16 = *(__m128i *)((char *)a1 + v15 + 400);
        v26 = *(__m128i *)((char *)a1 + v15 + 368);
        v17 = *(_OWORD *)((char *)a1 + v15 + 448);
        v27 = v16;
        v28 = v17;
        v18 = InputTraceLogging::Provider();
        if ( *(_DWORD *)v18 > 4u && tlgKeywordOn((__int64)v18, 2048LL) )
        {
          v38 = *(_DWORD *)((char *)a1 + v15 + 600);
          v21 = *(_DWORD *)((char *)a1 + v15 + 560);
          LODWORD(v40) = _mm_cvtsi128_si32(_mm_srli_si128(v27, 12));
          v23 = _mm_cvtsi128_si32(_mm_srli_si128(v27, 4));
          v22 = _mm_cvtsi128_si32(_mm_srli_si128(v27, 8));
          v39 = v21;
          v25 = _mm_cvtsi128_si32(_mm_srli_si128(v26, 12));
          v24 = _mm_cvtsi128_si32(v27);
          v26.m128i_i32[0] = _mm_cvtsi128_si32(_mm_srli_si128(v26, 4));
          v27.m128i_i64[0] = v28;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v19,
            byte_180418134,
            v19,
            v20,
            (__int64)&v27,
            (__int64)&v26,
            (__int64)&v25,
            (__int64)&v24,
            (__int64)&v23,
            (__int64)&v22,
            (__int64)&v40,
            (__int64)&v39,
            (__int64)&v38);
        }
        ++v5;
      }
      while ( v5 != *((_DWORD *)a1 + 4) );
    }
  }
}
