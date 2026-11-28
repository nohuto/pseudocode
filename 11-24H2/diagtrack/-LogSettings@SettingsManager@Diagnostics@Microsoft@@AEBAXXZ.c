/*
 * XREFs of ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180197954
 * Callers:
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802090C0 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18020A440 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18020D198 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180004DBC (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@_W@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@_W@@44@Z @ 0x180004E9C (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@_W@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18020E0AC (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::LogSettings(Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // [rsp+40h] [rbp-9h] BYREF
  const WCHAR *v15; // [rsp+48h] [rbp-1h] BYREF
  const WCHAR *v16; // [rsp+50h] [rbp+7h] BYREF
  const WCHAR *v17; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *v18; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v19[16]; // [rsp+68h] [rbp+1Fh] BYREF
  _QWORD v20[4]; // [rsp+78h] [rbp+2Fh] BYREF

  if ( !*((_BYTE *)this + 880) && dword_180466348 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v19,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 104));
    v3 = **((_QWORD **)this + 3);
    v14 = v3;
    while ( !*(_BYTE *)(v3 + 25) )
    {
      if ( (unsigned int)dword_180466348 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_180466348, 512LL) )
        {
          v15 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4 + 32);
          v16 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
            (__int64)&dword_180466348,
            (__int64)&unk_1803FB37B,
            v6,
            v7,
            &v16,
            &v15);
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
      v3 = v14;
    }
    v8 = **((_QWORD **)this + 5);
    v14 = v8;
    while ( !*(_BYTE *)(v8 + 25) )
    {
      LOBYTE(v2) = 1;
      Microsoft::Diagnostics::Utils::String::StringFromGuidA(v20, *(_QWORD *)(v8 + 48), v2);
      if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
      {
        v16 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(v8 + 48) + 80LL);
        v15 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9 + 48);
        v17 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v10 + 16);
        v18 = (const wchar_t *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v20);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          v11,
          (__int64)&unk_1803FB2CA,
          v12,
          v13,
          &v18,
          &v17,
          &v15,
          &v16);
      }
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
      v8 = v14;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
  }
}
