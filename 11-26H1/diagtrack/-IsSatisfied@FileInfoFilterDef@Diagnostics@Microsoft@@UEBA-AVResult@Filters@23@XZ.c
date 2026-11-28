/*
 * XREFs of ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1802D2890
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180091A8C (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180091DF8 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@_W@@@Z @ 0x18009579C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@_W@@@-$_tlgWriteTempla.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfied(_QWORD *a1, int *a2)
{
  int IsSatisfiedInternal; // esi
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  DWORD v10; // [rsp+50h] [rbp-39h] BYREF
  int v11; // [rsp+54h] [rbp-35h] BYREF
  int v12; // [rsp+58h] [rbp-31h] BYREF
  __int128 v13; // [rsp+60h] [rbp-29h] BYREF
  const wchar_t *v14; // [rsp+70h] [rbp-19h] BYREF
  __int64 v15; // [rsp+78h] [rbp-11h] BYREF
  __int16 v16; // [rsp+80h] [rbp-9h]
  wchar_t Src[16]; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v18[32]; // [rsp+A8h] [rbp+1Fh] BYREF

  std::wstring::wstring((__int64)Src, a1 + 7);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 1, 0LL);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(Src);
  *a2 = 0;
  v10 = 0;
  v13 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v15);
  IsSatisfiedInternal = Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(
                          (__int64)a1,
                          (__int64 *)&v13,
                          a2,
                          &v10);
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 0x400000002LL) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*a1 + 72LL))(a1, v18);
    if ( *(_QWORD *)(v5 + 24) > 7uLL )
      v5 = *(_QWORD *)v5;
    v14 = (const wchar_t *)v5;
    v10 = 0;
    v11 = IsSatisfiedInternal;
    v12 = *a2;
    std::wstring::operator std::wstring_view(a1 + 3, &v15);
    std::wstring::operator std::wstring_view(v6, &v13);
    WORD4(v13) = 2 * v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      v13,
      byte_180419A0C,
      v7,
      v8,
      (__int64 *)&v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10,
      &v14);
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
