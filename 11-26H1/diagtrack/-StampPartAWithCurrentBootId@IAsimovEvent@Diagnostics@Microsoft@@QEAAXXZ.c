/*
 * XREFs of ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007E27C
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003E9C (--$Write@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180063B5C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char *v1; // rbx
  const char *v3; // r9
  __int64 v4; // rax
  __int64 v5; // rax
  signed __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  __int16 v12; // r11
  size_t Size; // [rsp+30h] [rbp-40h]
  int v14[4]; // [rsp+40h] [rbp-30h] BYREF
  __m128i v15; // [rsp+50h] [rbp-20h] BYREF
  int v16[4]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int16 Src; // [rsp+80h] [rbp+10h] BYREF
  int v19; // [rsp+88h] [rbp+18h] BYREF

  v1 = (char *)this + 16;
  v14[2] = 0;
  *(_QWORD *)v14 = (char *)this + 16;
  *(_OWORD *)v16 = *(_OWORD *)v14;
  v15.m128i_i64[0] = (__int64)L"a";
  v15.m128i_i64[1] = 1LL;
  JsonBuilder::find<>((char *)this + 16, v14, v16, &v15);
  if ( !v14[2] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x42D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v3);
  v15.m128i_i64[0] = (__int64)L"ext";
  v4 = std::_WChar_traits<wchar_t>::length(L"ext");
  *(_OWORD *)v16 = *(_OWORD *)v14;
  v15.m128i_i64[1] = v4;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, v14, (__int64)v16, &v15);
  v15.m128i_i64[0] = (__int64)L"os";
  v5 = std::_WChar_traits<wchar_t>::length(L"os");
  *(_OWORD *)v16 = *(_OWORD *)v14;
  v15.m128i_i64[1] = v5;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, v14, (__int64)v16, &v15);
  v15.m128i_i64[1] = 6LL;
  v15.m128i_i64[0] = (__int64)L"bootId";
  JsonBuilder::find<>(v1, v16, v14, &v15);
  Src = HIWORD(qword_1804884B8);
  if ( v16[2] )
  {
    v7 = **(_QWORD **)v16 + 4LL * (unsigned int)v16[2];
    if ( *(_BYTE *)(v7 + 7) == 0xF7 && *(_DWORD *)(**(_QWORD **)v16 + 4 * ((unsigned int)v16[2] + 2LL)) == 2 )
    {
      *(_WORD *)(((2LL * (*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) & 0xFFFFFFFFFFFFFFFCuLL) + v7) = HIWORD(qword_1804884B8);
    }
    else if ( (unsigned int)dword_1804793B8 > 3 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
      {
        v19 = *(_DWORD *)(v11 + 4 * v10);
        Src = v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
          v8,
          (__int64)&unk_18040716D,
          v9,
          v10,
          (__int64)&Src,
          (__int64)&v19);
      }
    }
  }
  else
  {
    v15.m128i_i64[0] = (__int64)L"bootId";
    LODWORD(Size) = 2;
    v15.m128i_i64[1] = 6LL;
    JsonBuilder::AddValue(v6, v16, 0, (__int64)v14, (char **)&v15, 0xF7u, Size, (char *)&Src);
  }
}
