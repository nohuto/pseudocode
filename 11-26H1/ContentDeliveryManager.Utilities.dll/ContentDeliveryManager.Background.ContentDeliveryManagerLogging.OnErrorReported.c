/*
 * XREFs of ?OnErrorReported@ContentDeliveryManagerLogging@Background@ContentDeliveryManager@@UEAAX_NAEBUFailureInfo@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@_W@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@_W@@45456456445@Z
 *     ?Provider@ContentDeliveryManagerLogging@Background@ContentDeliveryManager@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall ContentDeliveryManager::Background::ContentDeliveryManagerLogging::OnErrorReported(
        ContentDeliveryManager::Background::ContentDeliveryManagerLogging *this,
        __int64 a2,
        const struct wil::FailureInfo *a3)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  const wchar_t *v7; // rcx
  int v8; // [rsp+B0h] [rbp-80h] BYREF
  int v9; // [rsp+B4h] [rbp-7Ch] BYREF
  int v10; // [rsp+B8h] [rbp-78h] BYREF
  int v11; // [rsp+BCh] [rbp-74h] BYREF
  int v12; // [rsp+C0h] [rbp-70h] BYREF
  int v13; // [rsp+C4h] [rbp-6Ch] BYREF
  int v14; // [rsp+C8h] [rbp-68h] BYREF
  const wchar_t *v15; // [rsp+D0h] [rbp-60h] BYREF
  const wchar_t *v16; // [rsp+D8h] [rbp-58h] BYREF
  const wchar_t *v17; // [rsp+E0h] [rbp-50h] BYREF
  const wchar_t *v18; // [rsp+E8h] [rbp-48h] BYREF
  const wchar_t *v19; // [rsp+F0h] [rbp-40h] BYREF
  const wchar_t *v20; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v21; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v22; // [rsp+108h] [rbp-28h] BYREF
  const wchar_t *v23; // [rsp+110h] [rbp-20h] BYREF
  __int64 v24; // [rsp+118h] [rbp-18h] BYREF
  int v25; // [rsp+148h] [rbp+18h] BYREF

  v4 = ContentDeliveryManager::Background::ContentDeliveryManagerLogging::Provider((__int64)this);
  if ( *(_DWORD *)v4 > 5u )
  {
    if ( tlgKeywordOn((__int64)v4, 0x400000000000LL, v5, v4) )
    {
      v7 = (const wchar_t *)*((_QWORD *)a3 + 6);
      v8 = *((_DWORD *)a3 + 4);
      v16 = (const wchar_t *)*((_QWORD *)a3 + 15);
      v17 = (const wchar_t *)*((_QWORD *)a3 + 14);
      v9 = *((_DWORD *)a3 + 26);
      v18 = (const wchar_t *)*((_QWORD *)a3 + 12);
      v19 = (const wchar_t *)*((_QWORD *)a3 + 11);
      v10 = *((_DWORD *)a3 + 20);
      v20 = (const wchar_t *)*((_QWORD *)a3 + 9);
      v11 = *((_DWORD *)a3 + 8);
      v21 = (const wchar_t *)*((_QWORD *)a3 + 3);
      v12 = *(_DWORD *)a3;
      v22 = (const wchar_t *)*((_QWORD *)a3 + 16);
      v13 = *((_DWORD *)a3 + 16);
      v23 = (const wchar_t *)*((_QWORD *)a3 + 7);
      v14 = *((_DWORD *)a3 + 2);
      v15 = v7;
      v25 = *((_DWORD *)a3 + 17);
      v24 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        byte_180164FDD,
        0LL,
        v6,
        (__int64)&v24,
        (__int64)&v14,
        &v23,
        (__int64)&v13,
        &v22,
        (__int64)&v12,
        &v21,
        (__int64)&v11,
        &v20,
        (__int64)&v10,
        &v19,
        &v18,
        (__int64)&v9,
        &v17,
        &v16,
        (__int64)&v8,
        (__int64)&v25,
        &v15);
    }
  }
}
