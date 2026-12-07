/*
 * XREFs of ?OnInput@InputSink@InputTraceLogging@@SAX_KPEAUHWND__@@PEBUCompositionInputObject@@_NAEBUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapperByVal@$03@@4444444444444444@Z
 */

void __fastcall InputTraceLogging::InputSink::OnInput(
        __int64 a1,
        HWND a2,
        const struct CompositionInputObject *a3,
        char a4,
        const struct tagINPUT_TRANSFORM *a5)
{
  __int64 v5; // rax
  float _43; // [rsp+C0h] [rbp-80h] BYREF
  float _42; // [rsp+C4h] [rbp-7Ch] BYREF
  float _41; // [rsp+C8h] [rbp-78h] BYREF
  float _34; // [rsp+CCh] [rbp-74h] BYREF
  float _33; // [rsp+D0h] [rbp-70h] BYREF
  float _32; // [rsp+D4h] [rbp-6Ch] BYREF
  float _31; // [rsp+D8h] [rbp-68h] BYREF
  float _24; // [rsp+DCh] [rbp-64h] BYREF
  float _23; // [rsp+E0h] [rbp-60h] BYREF
  float _22; // [rsp+E4h] [rbp-5Ch] BYREF
  float _21; // [rsp+E8h] [rbp-58h] BYREF
  float _14; // [rsp+ECh] [rbp-54h] BYREF
  float _13; // [rsp+F0h] [rbp-50h] BYREF
  float _12; // [rsp+F4h] [rbp-4Ch] BYREF
  float _11; // [rsp+F8h] [rbp-48h] BYREF
  int v21; // [rsp+FCh] [rbp-44h] BYREF
  const struct CompositionInputObject *v22; // [rsp+100h] [rbp-40h] BYREF
  HWND v23; // [rsp+108h] [rbp-38h] BYREF
  __int64 v24; // [rsp+110h] [rbp-30h] BYREF
  float _44; // [rsp+148h] [rbp+8h] BYREF

  LOBYTE(_44) = a4;
  if ( dword_1403BFC60 )
  {
    if ( (qword_1403BFC70 & 4) != 0 )
    {
      v5 = qword_1403BFC78 & 4;
      if ( v5 == qword_1403BFC78 && (unsigned int)dword_1403BFC60 > 5 && v5 == qword_1403BFC78 )
      {
        v21 = 0;
        v23 = a2;
        v22 = a3;
        _44 = a5->_44;
        _43 = a5->_43;
        _42 = a5->_42;
        _41 = a5->_41;
        _34 = a5->_34;
        _33 = a5->_33;
        _32 = a5->_32;
        _31 = a5->_31;
        _24 = a5->_24;
        _23 = a5->_23;
        _22 = a5->_22;
        _21 = a5->_21;
        _14 = a5->_14;
        _13 = a5->_13;
        _12 = a5->_12;
        _11 = a5->_11;
        v24 = a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1403BFC60,
          byte_14038AB8F,
          qword_1403BFC78,
          (unsigned int)dword_1403BFC60,
          (__int64)&v24,
          (__int64)&v23,
          (__int64)&v22,
          (__int64)&v21,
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
  }
}
