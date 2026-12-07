/*
 * XREFs of ?Accelerate@CGravityBounceAccelerator@@UEAAMPEAUIntegrationState@@M@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333@Z
 *     _tlgKeywordOn
 */

float __fastcall CGravityBounceAccelerator::Accelerate(
        CGravityBounceAccelerator *this,
        struct IntegrationState *a2,
        float a3)
{
  __int32 v4; // xmm2_4
  float v5; // xmm6_4
  float v6; // xmm3_4
  float v7; // xmm3_4
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int *v11; // r10
  int *v12; // r11
  int v13; // xmm5_4
  int v15; // [rsp+68h] [rbp+27h] BYREF
  int v16; // [rsp+6Ch] [rbp+2Bh] BYREF
  int v17; // [rsp+70h] [rbp+2Fh] BYREF
  float v18; // [rsp+74h] [rbp+33h] BYREF
  int v19; // [rsp+78h] [rbp+37h] BYREF
  int v20; // [rsp+A8h] [rbp+67h] BYREF
  int v21; // [rsp+B0h] [rbp+6Fh] BYREF
  int v22; // [rsp+C0h] [rbp+7Fh] BYREF

  COERCE_FLOAT(v4 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  v5 = 0.0;
  if ( COERCE_FLOAT(*((_DWORD *)a2 + 1) & v4) < 0.000099999997
    && COERCE_FLOAT(*((_DWORD *)this + 4) & v4) < 0.000099999997
    || (v6 = *((float *)a2 + 1) - *((float *)this + 4), COERCE_FLOAT(LODWORD(v6) & v4) <= 0.0049999999) )
  {
    v7 = *((float *)a2 + 2);
    if ( *((float *)a2 + 3) <= COERCE_FLOAT(LODWORD(v7) & v4) )
    {
      if ( COERCE_FLOAT(LODWORD(a3) & v4) >= 0.0000011920929 )
      {
        v5 = v7 * *((float *)this + 8);
        if ( *((_BYTE *)this + 40) )
        {
          if ( COERCE_FLOAT(LODWORD(v5) & v4) > COERCE_FLOAT(*((_DWORD *)this + 9) & v4) )
          {
            if ( (float)(*((float *)this + 11) > 0.0) == (float)(v7 > 0.0) )
            {
              v5 = *((float *)this + 9) * *((float *)this + 7);
            }
            else
            {
              v5 = COERCE_FLOAT(LODWORD(v7) ^ _xmm) / 0.0099999998;
            }
          }
        }
        else
        {
          *((_BYTE *)this + 40) = 1;
        }
        *((float *)this + 9) = v5;
        *((_DWORD *)this + 11) = *((_DWORD *)a2 + 2);
      }
    }
    else
    {
      v5 = COERCE_FLOAT(LODWORD(v7) ^ _xmm) / 0.0099999998;
    }
  }
  else
  {
    v5 = (float)(v6 > 0.0) * COERCE_FLOAT(*((_DWORD *)this + 6) ^ _xmm);
  }
  if ( *((_DWORD *)this + 12) && (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
  {
    v20 = *(_DWORD *)(v10 + 28);
    v21 = *(_DWORD *)(v10 + 20);
    v15 = *v12;
    v16 = *v11;
    v17 = v12[1];
    v22 = v13;
    v18 = v5;
    v19 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      byte_1803D1057,
      v9,
      v10,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20);
  }
  return v5;
}
