/*
 * XREFs of ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801FB370
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18015432C (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180258380 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180259324 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x18000532C (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@_W@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@_W@@44@Z @ 0x18000540C (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@_W@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18025A31C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::LogSettings(Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  const wchar_t *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  const wchar_t *v11; // rax
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // [rsp+40h] [rbp-9h] BYREF
  const wchar_t *v18; // [rsp+48h] [rbp-1h] BYREF
  const wchar_t *v19; // [rsp+50h] [rbp+7h] BYREF
  const wchar_t *v20; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *v21; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v22[16]; // [rsp+68h] [rbp+1Fh] BYREF
  _QWORD v23[4]; // [rsp+78h] [rbp+2Fh] BYREF

  if ( !*((_BYTE *)this + 1216) && dword_1804793B8 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v22, (__int64)this + 152);
    v4 = **((_QWORD **)this + 3);
    v17 = v4;
    while ( !*(_BYTE *)(v4 + 25) )
    {
      if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
      {
        v7 = (const wchar_t *)(v6 + 32);
        if ( *(_QWORD *)(v6 + 56) > 7uLL )
          v7 = *(const wchar_t **)v7;
        v18 = v7;
        if ( *(_QWORD *)(v6 + 24) > 7uLL )
          v6 = *(_QWORD *)v6;
        v19 = (const wchar_t *)v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          (__int64)&dword_1804793B8,
          (__int64)&unk_18040A37D,
          v5,
          v6,
          &v19,
          &v18);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
        &v17,
        v2);
      v4 = v17;
    }
    v8 = **((_QWORD **)this + 5);
    v17 = v8;
    while ( !*(_BYTE *)(v8 + 25) )
    {
      LOBYTE(v3) = 1;
      Microsoft::Diagnostics::Utils::String::StringFromGuidA(v23, *(_QWORD *)(v8 + 48), v3);
      if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
      {
        v11 = *(const wchar_t **)(v8 + 48);
        v12 = v11 + 40;
        if ( *((_QWORD *)v11 + 13) > 7uLL )
          v12 = *(const wchar_t **)v12;
        v19 = v12;
        v13 = v11 + 24;
        if ( *((_QWORD *)v11 + 9) > 7uLL )
          v13 = *(const wchar_t **)v13;
        v18 = v13;
        v14 = v11 + 8;
        if ( *((_QWORD *)v11 + 5) > 7uLL )
          v14 = *(const wchar_t **)v14;
        v20 = v14;
        v15 = (const wchar_t *)v23;
        if ( v23[3] > 0xFuLL )
          v15 = (const wchar_t *)v23[0];
        v21 = v15;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          (__int64)v14,
          (__int64)&unk_18040A313,
          v9,
          v10,
          &v21,
          &v20,
          &v18,
          &v19);
      }
      std::string::_Tidy_deallocate(v23);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
        &v17,
        v16);
      v8 = v17;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
  }
}
