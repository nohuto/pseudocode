/*
 * XREFs of ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800140E0
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18016AA2C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003920 (--$Write@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005377C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char *v1; // rbx
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  __int16 v9; // r11
  int v10[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-20h] BYREF
  int v12[4]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int16 Src; // [rsp+80h] [rbp+10h] BYREF
  int v15; // [rsp+88h] [rbp+18h] BYREF

  v10[2] = 0;
  v1 = (char *)this + 16;
  *(_QWORD *)v10 = (char *)this + 16;
  *(_OWORD *)v12 = *(_OWORD *)v10;
  v11[0] = (__int64)L"a";
  v11[1] = 1LL;
  JsonBuilder::find<>((char *)this + 16, v10, v12, v11);
  if ( !v10[2] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x420,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v3);
  v11[0] = (__int64)L"ext";
  v11[1] = 3LL;
  *(_OWORD *)v12 = *(_OWORD *)v11;
  *(_OWORD *)v11 = *(_OWORD *)v10;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, v10, v11, v12);
  v11[0] = (__int64)L"os";
  v11[1] = 2LL;
  *(_OWORD *)v12 = *(_OWORD *)v11;
  *(_OWORD *)v11 = *(_OWORD *)v10;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, v10, v11, v12);
  v11[1] = 6LL;
  v11[0] = (__int64)L"bootId";
  JsonBuilder::find<>(v1, v12, v10, v11);
  Src = word_1804751AE;
  if ( v12[2] )
  {
    v4 = **(_QWORD **)v12 + 4LL * (unsigned int)v12[2];
    if ( *(_BYTE *)(v4 + 7) == 0xF7 && *(_DWORD *)(**(_QWORD **)v12 + 4 * ((unsigned int)v12[2] + 2LL)) == 2 )
    {
      *(_WORD *)(v4 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v4 + 4) & 0xFFFFFF) + 15) >> 2)) = word_1804751AE;
    }
    else if ( (unsigned int)dword_180466348 > 3 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_180466348, 1LL) )
      {
        v15 = *(_DWORD *)(v8 + 4 * v7);
        Src = v9;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
          v5,
          (__int64)&unk_1803F89F2,
          v6,
          v7,
          (__int64)&Src,
          (__int64)&v15);
      }
    }
  }
  else
  {
    v11[0] = (__int64)L"bootId";
    v11[1] = 6LL;
    JsonBuilder::AddValue((int)v1, (int)v12, 0, (int)v10, (__int64)v11, 247, 2, &Src);
  }
}
