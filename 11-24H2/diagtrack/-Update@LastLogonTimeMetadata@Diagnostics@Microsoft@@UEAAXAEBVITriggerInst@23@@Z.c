/*
 * XREFs of ?Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x18010B2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010B434 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastLogonTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rax
  int v5; // r8d
  int v6; // r9d
  int v7; // [rsp+20h] [rbp-50h]
  _QWORD v8[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v9; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-28h]
  _QWORD v11[2]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  _FILETIME v14; // [rsp+88h] [rbp+18h] BYREF

  v10 = 0;
  v2 = (__int64 *)((char *)a2 + 16);
  v11[1] = 5LL;
  v11[0] = L"Event";
  v8[1] = 4LL;
  v8[0] = L"data";
  v9 = (_QWORD *)((char *)a2 + 16);
  v4 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v12, (__int64)&v9, (__int64)v8);
  JsonBuilder::find<>(v2, (__int64)&v9, v4, (__int64)v11);
  if ( !v10 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastlogontimemetadata.cpp",
      (const char *)0x80070490LL,
      v7);
  v14 = 0LL;
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*v9 + 4LL * v10, (unsigned __int64 *)&v14) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastlogontimemetadata.cpp",
      (const char *)0x8007070CLL,
      v7);
  if ( v14 == 2LL )
    this[8] = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  if ( (unsigned int)dword_180466348 > 5
    && (qword_180466358 & 0x402) != 0
    && (qword_180466360 & 0x402) == qword_180466360 )
  {
    v14 = this[8];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (unsigned int)&dword_180466348,
      (unsigned int)&unk_1804025C2,
      v5,
      v6,
      (__int64)&v14);
  }
}
