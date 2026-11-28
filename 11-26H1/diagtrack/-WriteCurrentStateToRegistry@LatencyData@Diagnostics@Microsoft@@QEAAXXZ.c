/*
 * XREFs of ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801921D4
 * Callers:
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180161348 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180315420 (--1LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18002AAA8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18002AE30 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18002AE30.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801923B8 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1801923B8.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x18019244C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::LatencyData *this)
{
  __int64 v1; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  HKEY hKey[2]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v5; // [rsp+40h] [rbp-39h] BYREF
  __int128 v6; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v7[6]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD Src[6]; // [rsp+90h] [rbp+17h] BYREF

  hKey[0] = 0LL;
  v5 = *(_OWORD *)&off_180396330;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v5, hKey, 0LL, 0xF003Fu, 0) >= 0 )
  {
    v5 = *(_OWORD *)&off_180396310;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], &v5);
    v5 = *(_OWORD *)&off_1803962F0;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], &v5);
    v5 = *(_OWORD *)&off_180396300;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], &v5);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    Microsoft::Diagnostics::WideStringStream::operator<<(Src);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v7);
    Microsoft::Diagnostics::WideStringStream::operator<<(v7);
    v2 = Src;
    if ( Src[3] > 7uLL )
      v2 = (_QWORD *)Src[0];
    *(_QWORD *)&v5 = v2;
    *((_QWORD *)&v5 + 1) = Src[2];
    v6 = *(_OWORD *)&off_180396320;
    Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], &v6, &v5);
    v3 = v7;
    if ( v7[3] > 7uLL )
      v3 = (_QWORD *)v7[0];
    *(_QWORD *)&v5 = v3;
    *((_QWORD *)&v5 + 1) = v7[2];
    v6 = *(_OWORD *)&off_1803962E0;
    Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], &v6, &v5);
    std::wstring::_Tidy_deallocate((__int64)v7);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 1024LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v1,
          byte_180422A2C);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  }
}
