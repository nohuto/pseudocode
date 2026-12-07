/*
 * XREFs of _lambda_ecc5c23e93841320a9f218f1e95a8977_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_ecc5c23e93841320a9f218f1e95a8977____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     _tlgKeywordOn
 *     Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall lambda_ecc5c23e93841320a9f218f1e95a8977_::operator()(__int64 a1)
{
  int *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int16 **v5; // rax
  unsigned __int16 *v6; // rcx
  _BYTE *v7; // rax
  int *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int16 **v11; // rax
  unsigned __int16 *v12; // rcx
  int *v13; // rax
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+18h] BYREF
  unsigned __int16 *v17; // [rsp+70h] [rbp+20h] BYREF
  __int64 v18; // [rsp+78h] [rbp+28h] BYREF

  LODWORD(v2) = Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)v2 )
  {
    if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 512LL) )
    {
      v5 = *(unsigned __int16 ***)(a1 + 16);
      v15 = 2048LL;
      v6 = *v5;
      v7 = *(_BYTE **)(a1 + 8);
      v18 = (__int64)v6;
      LOBYTE(v6) = *v7;
      v8 = *(int **)a1;
      LOBYTE(v16) = (_BYTE)v6;
      LODWORD(v17) = *v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapBuffer<_UNICODE_STRING>>(
        (unsigned int)v17,
        byte_140148ED6,
        v3,
        v4,
        (__int64)&v15,
        (__int64)&v17,
        (__int64)&v16,
        (unsigned __int16 **)&v18);
    }
    v2 = *(int **)(a1 + 24);
    if ( *(_BYTE *)v2 )
    {
      v2 = *(int **)a1;
      if ( **(int **)a1 < 0 )
      {
        v2 = *(int **)(a1 + 32);
        --v2[27];
      }
    }
  }
  else if ( (unsigned int)dword_14016A5B8 > 5 )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)&dword_14016A5B8, 512LL);
    if ( (_BYTE)v2 )
    {
      v11 = *(unsigned __int16 ***)(a1 + 16);
      v18 = 2048LL;
      v12 = *v11;
      v13 = *(int **)a1;
      v17 = v12;
      v16 = *v13;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
                     v16,
                     byte_140148F39,
                     v9,
                     v10,
                     (__int64)&v18,
                     (__int64)&v16,
                     &v17);
    }
  }
  return (char)v2;
}
