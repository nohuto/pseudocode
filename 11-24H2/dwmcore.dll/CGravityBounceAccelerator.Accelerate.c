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
  float v3; // xmm6_4
  float v5; // xmm4_4
  float v6; // xmm2_4
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int *v10; // r10
  int *v11; // r11
  int v13; // [rsp+68h] [rbp+17h] BYREF
  int v14; // [rsp+6Ch] [rbp+1Bh] BYREF
  int v15; // [rsp+70h] [rbp+1Fh] BYREF
  float v16; // [rsp+74h] [rbp+23h] BYREF
  _DWORD v17[12]; // [rsp+78h] [rbp+27h] BYREF
  int v18; // [rsp+B8h] [rbp+67h] BYREF
  int v19; // [rsp+C0h] [rbp+6Fh] BYREF
  float v20; // [rsp+D0h] [rbp+7Fh] BYREF

  v3 = 0.0;
  if ( COERCE_FLOAT(*((_DWORD *)a2 + 1) & _xmm) < 0.000099999997
    && COERCE_FLOAT(*((_DWORD *)this + 4) & _xmm) < 0.000099999997
    || (v5 = *((float *)a2 + 1) - *((float *)this + 4), COERCE_FLOAT(LODWORD(v5) & _xmm) <= 0.0049999999) )
  {
    v6 = *((float *)a2 + 2);
    if ( *((float *)a2 + 3) <= COERCE_FLOAT(LODWORD(v6) & _xmm) )
    {
      if ( COERCE_FLOAT(LODWORD(a3) & _xmm) >= 0.0000011920929 )
      {
        v3 = v6 * *((float *)this + 8);
        if ( *((_BYTE *)this + 40) )
        {
          if ( COERCE_FLOAT(LODWORD(v3) & _xmm) > COERCE_FLOAT(*((_DWORD *)this + 9) & _xmm) )
          {
            if ( (float)(*((float *)this + 11) > 0.0) == (float)(v6 > 0.0) )
            {
              v3 = *((float *)this + 9) * *((float *)this + 7);
            }
            else
            {
              v3 = COERCE_FLOAT(LODWORD(v6) ^ _xmm) / 0.0099999998;
            }
          }
        }
        else
        {
          *((_BYTE *)this + 40) = 1;
        }
        *((float *)this + 9) = v3;
        *((_DWORD *)this + 11) = *((_DWORD *)a2 + 2);
      }
    }
    else
    {
      v3 = COERCE_FLOAT(LODWORD(v6) ^ _xmm) / 0.0099999998;
    }
  }
  else
  {
    v3 = (float)(v5 > 0.0) * COERCE_FLOAT(*((_DWORD *)this + 6) ^ _xmm);
  }
  if ( *((_DWORD *)this + 12) && (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 4LL) )
  {
    v18 = *(_DWORD *)(v9 + 28);
    v19 = *(_DWORD *)(v9 + 20);
    v13 = *v11;
    v14 = *v10;
    v15 = v11[1];
    v20 = a3;
    v16 = v3;
    v17[0] = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v7,
      byte_18041C609,
      v8,
      v9,
      (__int64)v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18);
  }
  return v3;
}
