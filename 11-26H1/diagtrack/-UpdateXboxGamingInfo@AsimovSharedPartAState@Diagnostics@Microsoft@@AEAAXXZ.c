/*
 * XREFs of ?UpdateXboxGamingInfo@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023A380
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802372F4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_2_::_lambda_3_::operator() @ 0x180238528 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_2_--_lambda_3_--opera.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180239A18 (-GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXboxGamingInfo(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  PVOID *v1; // rsi
  struct _Mtx_internal_imp_t *v2; // rbx
  _QWORD *MutableXboxGamingKeyPath; // rax
  int String; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  PVOID *v8; // [rsp+30h] [rbp-88h] BYREF
  __int128 v9; // [rsp+40h] [rbp-78h] BYREF
  __int128 v10; // [rsp+50h] [rbp-68h] BYREF
  __int64 v11; // [rsp+60h] [rbp-58h] BYREF
  _QWORD Src[4]; // [rsp+70h] [rbp-48h] BYREF

  v1 = (PVOID *)((char *)this + 6936);
  v2 = (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6856);
  v8 = (PVOID *)((char *)this + 6856);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6856));
  MutableXboxGamingKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableXboxGamingKeyPath(Src);
  v9 = *(_OWORD *)&off_1803A9730;
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view(MutableXboxGamingKeyPath, &v11);
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v10, &v9, v1);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( String < 0 )
    std::wstring::operator=(v1, &qword_180487768);
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1024LL) )
  {
    if ( (unsigned __int64)v1[3] > 7 )
      v1 = (PVOID *)*v1;
    v8 = v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v5,
      byte_1804066A3,
      v6,
      v7,
      (const wchar_t **)&v8);
  }
  _Mtx_unlock(v2);
}
