/*
 * XREFs of ?IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180056010
 * Callers:
 *     ?PersistSyntheticEventForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@_N@Z @ 0x180055E24 (-PersistSyntheticEventForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSynthe.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::IsSampledIn(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  double v4; // xmm0_8
  double v5; // xmm0_8
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int16 v11; // [rsp+38h] [rbp-20h]
  _BYTE v12[8]; // [rsp+40h] [rbp-18h] BYREF
  __int16 v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *((double *)this + 37);
  if ( (__int16)qword_180488482 == 1 )
  {
    v5 = v4 + *(double *)(xmmword_180488310 + 624);
  }
  else
  {
    if ( (__int16)qword_180488482 != 2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x905,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        a4);
    v5 = v4 + *(double *)(*((_QWORD *)&xmmword_1804883F0 + 1) + 1256LL);
  }
  if ( v5 > 100.0 )
    return 1;
  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x4000) != 0
    && (qword_1804793D0 & 0x4000) == qword_1804793D0 )
  {
    std::wstring::operator std::wstring_view((char *)this + 944, v12);
    std::wstring::operator std::wstring_view(v7, &v10);
    v11 = 2 * v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v10,
      (__int64)&unk_18041D0F8,
      v8,
      v9,
      (__int64)&v10);
  }
  return 0;
}
