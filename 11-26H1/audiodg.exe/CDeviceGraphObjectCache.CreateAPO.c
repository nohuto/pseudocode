/*
 * XREFs of ?CreateAPO@CDeviceGraphObjectCache@@UEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEBG2PEAPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     _lambda_043be2237d662bae6d0d65b9d6014db1_::operator()
 *     _tlgKeywordOn
 */

__int64 CDeviceGraphObjectCache::CreateAPO(__int64 a1, __int64 a2, int a3, ...)
{
  unsigned int v5; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  char v9; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v10[3]; // [rsp+51h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+54h] [rbp-35h] BYREF
  __int64 v12; // [rsp+58h] [rbp-31h] BYREF
  __int64 v13; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v14[13]; // [rsp+68h] [rbp-21h] BYREF
  char v15; // [rsp+E0h] [rbp+57h] BYREF
  char v16; // [rsp+E8h] [rbp+5Fh] BYREF
  int v17; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v18; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+F8h] [rbp+6Fh]
  __int64 v20; // [rsp+100h] [rbp+77h] BYREF
  va_list va1; // [rsp+100h] [rbp+77h]
  __int64 *v22; // [rsp+108h] [rbp+7Fh] BYREF
  va_list va2; // [rsp+108h] [rbp+7Fh]
  va_list va3; // [rsp+110h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, __int64 *);
  v17 = a3;
  v14[0] = a2;
  *v22 = 0LL;
  va_copy((va_list)&v14[1], va);
  v14[2] = &v17;
  va_copy((va_list)&v14[3], va1);
  v14[4] = a1 - 8;
  v16 = 0;
  v14[5] = &v16;
  v14[6] = &v15;
  va_copy((va_list)&v14[7], va2);
  v15 = 0;
  v5 = lambda_043be2237d662bae6d0d65b9d6014db1_::operator()((__int64)v14);
  if ( **(_DWORD **)(a1 + 208) > 4u && tlgKeywordOn(*(_QWORD *)(a1 + 208), 256LL) )
  {
    v10[0] = v16;
    v9 = v15;
    v11 = v5;
    v13 = a2;
    v12 = *v22;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v6,
      byte_1400CFFCD,
      v6,
      v7,
      &v13,
      (__int64)&v12,
      (__int64)v10,
      (__int64)&v9,
      (__int64)&v11);
  }
  return v5;
}
