/*
 * XREFs of ?CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@23@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@Z @ 0x180072698
 * Callers:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180071E78 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001E44 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

char __fastcall Microsoft::Diagnostics::UserIdentityCache::CacheNeedsRepopulate(__int64 a1, __int64 a2, _QWORD *a3)
{
  std::_Ref_count_base *v4; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  _QWORD *v14; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+20h] BYREF
  int v16; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0LL;
  v4 = (std::_Ref_count_base *)a3[1];
  a3[1] = 0LL;
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  if ( *(_BYTE *)(a1 + 112) )
  {
    if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_1804117C6);
    return 1;
  }
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v7 = *(_QWORD *)(a2 + 32);
  v8 = *(unsigned __int8 *)(a2 + 40);
  if ( !v7 )
  {
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x101) != 0
      && (qword_1804793D0 & 0x101) == qword_1804793D0 )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_180411632);
    }
    return 1;
  }
  v9 = *(unsigned int *)(a2 + 24);
  if ( (_DWORD)v9 == -2147221164 )
  {
    if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_18041166C);
    return 0;
  }
  if ( (int)v9 < 0 )
  {
    if ( *(unsigned __int64 *)&SystemTimeAsFileTime >= v7
                                                     + Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues[v8] )
    {
      if ( (unsigned int)dword_1804793B8 > 5
        && (qword_1804793C8 & 0x101) != 0
        && (qword_1804793D0 & 0x101) == qword_1804793D0 )
      {
        LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = *(_BYTE *)(a2 + 40);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
          v7,
          (unsigned int)&unk_180411512,
          v9,
          v8,
          (__int64)&SystemTimeAsFileTime);
      }
      return 1;
    }
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x101) != 0
      && (qword_1804793D0 & 0x101) == qword_1804793D0 )
    {
      LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = *(_BYTE *)(a2 + 40);
      v16 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v7,
        (__int64)&unk_1804116C5,
        v9,
        v8,
        (__int64)&v16,
        (__int64)&SystemTimeAsFileTime);
    }
    return 0;
  }
  if ( *(_BYTE *)(a2 + 16) && (!*(_DWORD *)(a2 + 20) || *(_DWORD *)(a2 + 20) == 3)
    || *(_QWORD *)&SystemTimeAsFileTime < v7 + Microsoft::Diagnostics::UserIdentityCache::k_userTicketExpirationFiletime )
  {
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x101) != 0
      && (qword_1804793D0 & 0x101) == qword_1804793D0 )
    {
      v14 = *(_QWORD **)a2;
      if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL) > 7uLL )
        v14 = (_QWORD *)*v14;
      SystemTimeAsFileTime = (_FILETIME)v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (unsigned int)&dword_1804793B8,
        (unsigned int)&unk_180411572,
        v9,
        v8,
        (__int64)&SystemTimeAsFileTime);
    }
    v10 = *(_QWORD *)(a2 + 8);
    if ( v10 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v11 = *(_QWORD *)(a2 + 8);
    *a3 = *(_QWORD *)a2;
    v12 = (std::_Ref_count_base *)a3[1];
    a3[1] = v11;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    return 0;
  }
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x101) != 0
    && (qword_1804793D0 & 0x101) == qword_1804793D0 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_1804793B8,
      &unk_1804115E0);
  }
  return 1;
}
