/*
 * XREFs of ?Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180157B30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastUnlockTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r8d
  int v8; // r9d
  int v9; // [rsp+20h] [rbp-50h]
  _QWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v11; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-28h]
  _QWORD v13[2]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  _FILETIME v16; // [rsp+88h] [rbp+18h] BYREF

  v2 = (__int64 *)((char *)a2 + 16);
  v13[1] = 5LL;
  v10[1] = 4LL;
  v13[0] = L"Event";
  v11 = (_QWORD *)((char *)a2 + 16);
  v10[0] = L"data";
  v12 = 0;
  v4 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v14, (__int64)&v11, (__int64)v10);
  JsonBuilder::find<>(v2, (__int64)&v11, v4, (__int64)v13);
  if ( !v12 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x80070490LL,
      v9);
  v16 = 0LL;
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*v11 + 4LL * v12, (unsigned __int64 *)&v16, v5, v6) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x8007070CLL,
      v9);
  if ( v16 == 5LL )
    this[8] = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x402) != 0
    && (qword_1804793D0 & 0x402) == qword_1804793D0 )
  {
    v16 = this[8];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (unsigned int)&dword_1804793B8,
      (unsigned int)&unk_180412413,
      v7,
      v8,
      (__int64)&v16);
  }
}
