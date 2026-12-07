/*
 * XREFs of _lambda_ea1c4ac330004483ad5a6196b8f8d6d8_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44344@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     _tlgKeywordOn
 *     Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline
 */

unsigned int *__fastcall lambda_ea1c4ac330004483ad5a6196b8f8d6d8_::operator()(unsigned int **a1)
{
  __int64 v2; // r9
  unsigned int *v3; // rdx
  __int64 v4; // rcx
  unsigned int *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  unsigned int *v8; // rdx
  __int64 v9; // rcx
  unsigned int *v10; // rax
  __int64 v11; // rcx
  unsigned int *result; // rax
  int v13; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v14; // [rsp+64h] [rbp+Bh] BYREF
  int v15; // [rsp+68h] [rbp+Fh] BYREF
  int v16; // [rsp+6Ch] [rbp+13h] BYREF
  unsigned int v17; // [rsp+70h] [rbp+17h] BYREF
  int v18; // [rsp+74h] [rbp+1Bh] BYREF
  __int64 v19; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+80h] [rbp+27h] BYREF
  __int64 v21; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v22[4]; // [rsp+90h] [rbp+37h] BYREF
  unsigned int v23; // [rsp+C0h] [rbp+67h] BYREF
  int v24; // [rsp+C8h] [rbp+6Fh] BYREF
  int v25; // [rsp+D0h] [rbp+77h] BYREF
  unsigned int v26; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( !**a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 340;
  }
  if ( (unsigned int)Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)dword_1401695C8 > 5 && tlgKeywordOn((__int64)&dword_1401695C8, 0x400000001000LL) )
    {
      v3 = *a1;
      v23 = (*a1)[1];
      v4 = *(_QWORD *)a1[3];
      v24 = *(_DWORD *)(v4 + 32);
      v19 = *(_QWORD *)(v4 + 24);
      v5 = a1[2];
      v13 = 1;
      v20 = 16779264LL;
      v6 = *v5;
      v26 = *v3;
      v25 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v6,
        byte_140149D3E,
        *(const GUID **)a1[1],
        v2,
        (__int64)&v20,
        (__int64)&v13,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v19,
        (__int64)&v24,
        (__int64)&v23);
    }
  }
  else if ( (unsigned int)dword_1401695C8 > 5 && tlgKeywordOn((__int64)&dword_1401695C8, 0x400000001000LL) )
  {
    v8 = *a1;
    v14 = (*a1)[1];
    v9 = *(_QWORD *)a1[3];
    v15 = *(_DWORD *)(v9 + 32);
    v21 = *(_QWORD *)(v9 + 24);
    v10 = a1[2];
    v18 = 1;
    v22[0] = 16779264LL;
    v11 = *v10;
    v17 = *v8;
    v16 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      byte_140149DC6,
      *(const GUID **)a1[1],
      v7,
      (__int64)v22,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v21,
      (__int64)&v15,
      (__int64)&v14);
  }
  result = a1[2];
  if ( (*result & 0x80000000) != 0 )
  {
    DxgkLogCodePointPacket(0x7Cu, *result, **a1, (*a1)[1], *(_QWORD *)(*(_QWORD *)a1[3] + 24LL));
    result = (unsigned int *)WdLogSingleEntry2(2LL, **a1, (int)*a1[2]);
    WdLogGlobalForLineNumber = 381;
  }
  return result;
}
