/*
 * XREFs of ?Initialize@CMuteHardware@@QEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 * Callers:
 *     ?Make@CMuteHardware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIMuteControlHandler@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@344@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     _lambda_4502fb1b7c33a0b1c5224e04118e30c3_::operator()
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMuteHardware::Initialize(
        CMuteHardware *this,
        struct IMMDevice *a2,
        const unsigned __int16 *a3,
        struct IPartsList *a4)
{
  unsigned int v6; // ebx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // [rsp+58h] [rbp-9h] BYREF
  int v13; // [rsp+5Ch] [rbp-5h] BYREF
  unsigned int v14; // [rsp+60h] [rbp-1h] BYREF
  const WCHAR *v15; // [rsp+68h] [rbp+7h] BYREF
  const WCHAR *v16; // [rsp+70h] [rbp+Fh] BYREF
  const WCHAR *v17; // [rsp+78h] [rbp+17h] BYREF
  _QWORD v18[7]; // [rsp+80h] [rbp+1Fh] BYREF
  int v19; // [rsp+C8h] [rbp+67h] BYREF
  struct IMMDevice *v20; // [rsp+D0h] [rbp+6Fh] BYREF
  struct IPartsList *v21; // [rsp+E0h] [rbp+7Fh] BYREF

  v21 = a4;
  v20 = a2;
  v19 = 0;
  v15 = 0LL;
  v18[0] = this;
  v18[1] = &v20;
  v18[2] = &v21;
  v18[3] = &v15;
  v18[4] = &v19;
  v6 = lambda_4502fb1b7c33a0b1c5224e04118e30c3_::operator()((__int64)v18);
  v7 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *v7 > 4u && tlgKeywordOn((__int64)v7, 2LL) )
  {
    v12 = *((_DWORD *)this + 6);
    v13 = v19;
    v16 = v15;
    v14 = v6;
    v17 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      byte_1801A7598,
      v9,
      v10,
      &v17,
      (__int64)&v14,
      &v16,
      (__int64)&v13,
      (__int64)&v12);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
  return v6;
}
