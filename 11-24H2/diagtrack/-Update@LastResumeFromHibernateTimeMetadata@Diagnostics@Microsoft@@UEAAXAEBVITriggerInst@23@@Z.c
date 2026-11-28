/*
 * XREFs of ?Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180269520
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010B434 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+20h] [rbp-60h]
  _BYTE v10[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v11; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-38h]
  const wchar_t *v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  const wchar_t *v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  _QWORD *v17; // [rsp+70h] [rbp-10h] BYREF
  int v18; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  _FILETIME v20; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int64 v21; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int64 v22; // [rsp+B8h] [rbp+38h] BYREF

  v12 = 0;
  v2 = (__int64 *)((char *)a2 + 16);
  v14 = 4LL;
  v11 = (__int64 *)((char *)a2 + 16);
  v13 = L"data";
  JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v10, (__int64)&v11, (__int64)&v13);
  v14 = 11LL;
  v13 = L"TargetState";
  JsonBuilder::find<>(v2, (__int64)&v11, (__int64)v10, (__int64)&v13);
  if ( !v12 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      56LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL,
      v9);
  v16 = 14LL;
  v15 = L"EffectiveState";
  JsonBuilder::find<>(v2, (__int64)&v13, (__int64)v10, (__int64)&v15);
  if ( !(_DWORD)v14 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      59LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL,
      v9);
  v16 = 13LL;
  v15 = L"WakeFromState";
  JsonBuilder::find<>(v2, (__int64)&v17, (__int64)v10, (__int64)&v15);
  if ( !v18 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL,
      v9);
  v20 = 0LL;
  v21 = 0LL;
  v4 = *v11;
  v22 = 0LL;
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(v4 + 4LL * v12, (unsigned __int64 *)&v20) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      65LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL,
      v9);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v13 + 4LL * (unsigned int)v14, &v21) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      66LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL,
      v9);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*v17 + 4 * v5, &v22) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      67LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL,
      v9);
  if ( (v20 != 6LL || v21 != 5) && v22 == 5 )
    this[8] = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  if ( (unsigned int)dword_180466348 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 1026LL) )
    {
      v20 = this[8];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v6,
        byte_1804026DA,
        v7,
        v8,
        (__int64)&v20);
    }
  }
}
