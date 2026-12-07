/*
 * XREFs of ?UpdateTransform@InputSink@InputTraceLogging@@SAXPEBUCompositionInputObject@@PEAXAEBUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     NtUpdateInputSinkTransforms
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@444444444444444@Z
 */

void __fastcall InputTraceLogging::InputSink::UpdateTransform(
        const struct CompositionInputObject *a1,
        void *a2,
        const struct tagINPUT_TRANSFORM *a3,
        __int64 a4)
{
  float _43; // [rsp+B0h] [rbp+7h] BYREF
  float _42; // [rsp+B4h] [rbp+Bh] BYREF
  float _41; // [rsp+B8h] [rbp+Fh] BYREF
  float _34; // [rsp+BCh] [rbp+13h] BYREF
  float _33; // [rsp+C0h] [rbp+17h] BYREF
  float _32; // [rsp+C4h] [rbp+1Bh] BYREF
  float _31; // [rsp+C8h] [rbp+1Fh] BYREF
  float _24; // [rsp+CCh] [rbp+23h] BYREF
  float _23; // [rsp+D0h] [rbp+27h] BYREF
  float _22; // [rsp+D4h] [rbp+2Bh] BYREF
  float _21; // [rsp+D8h] [rbp+2Fh] BYREF
  float _14; // [rsp+DCh] [rbp+33h] BYREF
  float _13; // [rsp+E0h] [rbp+37h] BYREF
  float _12; // [rsp+E4h] [rbp+3Bh] BYREF
  float _11; // [rsp+E8h] [rbp+3Fh] BYREF
  void *v19; // [rsp+F0h] [rbp+47h] BYREF
  const struct CompositionInputObject *v20; // [rsp+F8h] [rbp+4Fh] BYREF
  float _44; // [rsp+128h] [rbp+7Fh] BYREF

  if ( (unsigned int)dword_1402ACF00 > 5 && (qword_1402ACF10 & 4) != 0 && (qword_1402ACF18 & 4) == qword_1402ACF18 )
  {
    _44 = a3->_44;
    _43 = a3->_43;
    _42 = a3->_42;
    _41 = a3->_41;
    _34 = a3->_34;
    _33 = a3->_33;
    _32 = a3->_32;
    _31 = a3->_31;
    _24 = a3->_24;
    _23 = a3->_23;
    _22 = a3->_22;
    _21 = a3->_21;
    _14 = a3->_14;
    _13 = a3->_13;
    _12 = a3->_12;
    _11 = a3->_11;
    v19 = a2;
    v20 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1402ACF00,
      byte_14028FC8B,
      (__int64)a3,
      a4,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&_11,
      (__int64)&_12,
      (__int64)&_13,
      (__int64)&_14,
      (__int64)&_21,
      (__int64)&_22,
      (__int64)&_23,
      (__int64)&_24,
      (__int64)&_31,
      (__int64)&_32,
      (__int64)&_33,
      (__int64)&_34,
      (__int64)&_41,
      (__int64)&_42,
      (__int64)&_43,
      (__int64)&_44);
  }
}
