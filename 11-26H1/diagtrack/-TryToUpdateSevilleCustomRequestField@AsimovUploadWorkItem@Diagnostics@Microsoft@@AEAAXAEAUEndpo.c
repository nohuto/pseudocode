/*
 * XREFs of ?TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@PEA_N@Z @ 0x18018DF48
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180117D60 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@QEAA@XZ @ 0x18018FC3C (--1-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEAX@Z1-CoTaskMe.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?RetrieveCustomRequestField@InProcCallbacks@Diagnostics@Microsoft@@QEAAXPEAPEA_WPEAH@Z @ 0x18023DEC4 (-RetrieveCustomRequestField@InProcCallbacks@Diagnostics@Microsoft@@QEAAXPEAPEA_WPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateSevilleCustomRequestField(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2,
        bool *a3)
{
  bool v5; // bl
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-28h] BYREF

  if ( *((_BYTE *)a2 + 1) == 1 )
  {
    v5 = 0;
    if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 4352LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v6,
        byte_1804074B1);
    v7 = 1;
    std::wstring::wstring(v9);
    pv = 0LL;
    Microsoft::Diagnostics::InProcCallbacks::RetrieveCustomRequestField(
      (Microsoft::Diagnostics::InProcCallbacks *)&unk_180487F80,
      (wchar_t **)&pv,
      &v7);
    if ( pv )
      std::wstring::assign((char *)v9, pv);
    if ( v9[2] || v7 )
      v5 = 1;
    *a3 = v5;
    std::wstring::operator=((__int64)a2 + 152, (__int64)v9);
    std::wstring::_Tidy_deallocate((__int64)v9);
    __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ(&pv);
  }
}
