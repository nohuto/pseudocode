/*
 * XREFs of ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x180026D1C
 * Callers:
 *     ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026B5C (-DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18016A6DC (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802BC320 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180024780 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  __int64 v7; // r10
  unsigned __int16 v8; // r9
  int v9; // r8d
  int v10; // r9d
  void *v11; // rdx
  _QWORD v13[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp+20h] BYREF

  v4 = a3;
  if ( (((_DWORD)a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    (__int64)a2,
    a3,
    a4);
  v14[1] = 0LL;
  v14[0] = (__int64)&LocaleName;
  v15 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 304);
  Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
    (std::_Mutex_base *)(v7 + 448),
    v13,
    v4,
    (const char *)&v15,
    v8,
    (__int64)v14);
  if ( v13[0] )
  {
    if ( (unsigned int)dword_180466348 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_180466348, 257LL) )
      goto LABEL_10;
    v11 = &unk_1803F89B2;
  }
  else
  {
    if ( (unsigned int)dword_180466348 <= 2 || !(unsigned __int8)tlgKeywordOn(&dword_180466348, 257LL) )
      goto LABEL_10;
    v11 = &unk_1803F8923;
  }
  v16 = v4;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
    (unsigned int)&dword_180466348,
    (_DWORD)v11,
    v9,
    v10,
    (__int64)&v16);
LABEL_10:
  *a2 = v13[0];
  a2[1] = v13[1];
  return a2;
}
