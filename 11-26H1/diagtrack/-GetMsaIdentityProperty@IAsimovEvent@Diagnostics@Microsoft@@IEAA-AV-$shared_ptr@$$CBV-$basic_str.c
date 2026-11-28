/*
 * XREFs of ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x180073400
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FC828 (-DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AB968 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180071E78 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        const char *a4)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r10
  __int64 v9; // r11
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // r9d
  void *v15; // rdx
  _QWORD v16[3]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int v20; // [rsp+A0h] [rbp+30h] BYREF

  if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488320, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v6 = std::_WChar_traits<wchar_t>::length(&Src, a2, a1);
  v10 = *(_WORD *)(v7 + 289);
  v11 = v7 + 304;
  if ( *(_QWORD *)(v7 + 328) > 7uLL )
    v11 = *(_QWORD *)(v7 + 304);
  v18[1] = *(_QWORD *)(v7 + 320);
  v17[1] = v6;
  v18[0] = v11;
  v17[0] = v9;
  Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
    (char *)(v8 + 640),
    v16,
    a3,
    (const char *)v18,
    v10,
    v17);
  if ( v16[0] )
  {
    if ( (unsigned int)dword_1804793B8 <= 5
      || (qword_1804793C8 & 0x101) == 0
      || (qword_1804793D0 & 0x101) != qword_1804793D0 )
    {
      goto LABEL_8;
    }
    v15 = &unk_1804070D2;
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 <= 2
      || (qword_1804793C8 & 0x101) == 0
      || (qword_1804793D0 & 0x101) != qword_1804793D0 )
    {
      goto LABEL_8;
    }
    v15 = &unk_180407112;
  }
  v20 = a3;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
    (unsigned int)&dword_1804793B8,
    (_DWORD)v15,
    v12,
    v13,
    (__int64)&v20);
LABEL_8:
  *a2 = v16[0];
  a2[1] = v16[1];
  return a2;
}
