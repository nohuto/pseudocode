/*
 * XREFs of ?Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180197010
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-60h]
  _BYTE v14[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-38h]
  const wchar_t *v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  const wchar_t *v19; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]
  _QWORD *v21; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  _FILETIME v24; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int64 v25; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int64 v26; // [rsp+B8h] [rbp+38h] BYREF

  v2 = (__int64 *)((char *)a2 + 16);
  v18 = 4LL;
  v15 = (__int64 *)((char *)a2 + 16);
  v16 = 0;
  v17 = L"data";
  JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v14, (__int64)&v15, (__int64)&v17);
  v18 = 11LL;
  v17 = L"TargetState";
  JsonBuilder::find<>(v2, (__int64)&v15, (__int64)v14, (__int64)&v17);
  if ( !v16 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x38,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL,
      v13);
  v20 = 14LL;
  v19 = L"EffectiveState";
  JsonBuilder::find<>(v2, (__int64)&v17, (__int64)v14, (__int64)&v19);
  if ( !(_DWORD)v18 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL,
      v13);
  v20 = 13LL;
  v19 = L"WakeFromState";
  JsonBuilder::find<>(v2, (__int64)&v21, (__int64)v14, (__int64)&v19);
  if ( !v22 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL,
      v13);
  v24 = 0LL;
  v25 = 0LL;
  v5 = *v15;
  v26 = 0LL;
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(v5 + 4LL * v16, (unsigned __int64 *)&v24, v4, v22) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL,
      v13);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v17 + 4LL * (unsigned int)v18, &v25, v6, v7) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x42,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL,
      v13);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*v21 + 4 * v9, &v26, v8, v9) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL,
      v13);
  if ( (v24 != 6LL || v25 != 5) && v26 == 5 )
    this[8] = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  if ( (unsigned int)dword_1804793B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 1026LL) )
    {
      v24 = this[8];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v10,
        byte_1804125A4,
        v11,
        v12,
        (__int64)&v24);
    }
  }
}
