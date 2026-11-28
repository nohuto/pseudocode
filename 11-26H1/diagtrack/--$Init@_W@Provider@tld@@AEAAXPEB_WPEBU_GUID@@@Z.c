/*
 * XREFs of ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x18012E204
 * Callers:
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18005E8F4 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060118 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18012DB68 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ??$make_unique@VProvider@tld@@PEB_WAEBU_GUID@@PEAU3@$0A@@std@@YA?AV?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@0@$$QEAPEB_WAEBU_GUID@@$$QEAPEAU2@@Z @ 0x18029F160 (--$make_unique@VProvider@tld@@PEB_WAEBU_GUID@@PEAU3@$0A@@std@@YA-AV-$unique_ptr@VProvider@tld@@U.c)
 * Callees:
 *     ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEB_W@Z @ 0x18012E424 (--$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEB_W@Z.c)
 *     ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x1801EFAC8 (-InitFail@Provider@tld@@AEAAXJ@Z.c)
 *     ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18029F480 (-AddTrait@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBX.c)
 */

void __fastcall tld::Provider::Init<wchar_t>(tld::Provider *this, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  _BYTE *v6; // rdi
  unsigned int v7; // ecx
  _BYTE *v8; // rax
  _BYTE *v9; // rdx
  unsigned int v10; // r14d
  HANDLE ProcessHeap; // rax
  _BYTE *v12; // rax
  _BYTE *v13; // rcx
  unsigned int v14; // edx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  _BYTE *v18; // rax
  unsigned int v19; // ecx
  unsigned __int16 *v20; // rdi
  signed int v21; // eax
  signed int v22; // edx
  _BYTE *v23; // [rsp+20h] [rbp-10h] BYREF
  __int64 v24; // [rsp+28h] [rbp-8h]
  ULONGLONG RegHandle; // [rsp+60h] [rbp+30h] BYREF

  HIDWORD(v24) = 2;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v23 = 0LL;
  LODWORD(v24) = 0;
  RegHandle = (ULONGLONG)&v23;
  tld::PushBackAsUtf8<tld::ByteArrayWrapper>(&v23);
  if ( a3 )
    tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&RegHandle, v5, a3);
  v6 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  v7 = HIDWORD(v24);
  v8 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  if ( (_DWORD)v24 )
    v8 = v23;
  *v8 = BYTE4(v24);
  if ( (unsigned int)v24 <= 1 )
    v9 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  else
    v9 = v23 + 1;
  *v9 = BYTE1(v7);
  if ( v7 >= 0x8000 )
  {
    v22 = -2147024809;
LABEL_24:
    tld::Provider::InitFail(this, v22);
    return;
  }
  v10 = HIDWORD(v24);
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 0, v10);
  v13 = v12;
  if ( !v12 )
  {
    v22 = -2147024882;
    goto LABEL_24;
  }
  *((_QWORD *)this + 4) = v12;
  v14 = v10;
  v23 = v12;
  v15 = 0;
  v24 = v10;
  if ( v10 )
  {
    *v13 = 0;
    v15 = HIDWORD(v24);
    v14 = v24;
    v13 = v23;
  }
  v16 = (unsigned int)(v15 + 1);
  HIDWORD(v24) = v16;
  if ( (unsigned int)v16 < v14 )
  {
    v13[v16] = 0;
    LODWORD(v16) = HIDWORD(v24);
  }
  HIDWORD(v24) = v16 + 1;
  tld::PushBackAsUtf8<tld::ByteArrayWrapper>(&v23);
  if ( a3 )
    tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&RegHandle, v17, a3);
  v18 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  v19 = HIDWORD(v24);
  if ( (_DWORD)v24 )
    v18 = v23;
  *v18 = BYTE4(v24);
  if ( (unsigned int)v24 > 1 )
    v6 = v23 + 1;
  *v6 = BYTE1(v19);
  if ( v19 >= 0x8000 || v10 < HIDWORD(v24) )
  {
    v22 = -2147483636;
    goto LABEL_24;
  }
  v20 = (unsigned __int16 *)*((_QWORD *)this + 4);
  RegHandle = 0LL;
  v21 = EventRegister((LPCGUID)((char *)this + 56), tld::Provider::EnableCallback, this, &RegHandle);
  v22 = v21;
  if ( !v21 )
  {
    EventSetInformation(RegHandle, 2LL, v20, *v20, v23, v24);
    *((_QWORD *)this + 3) = RegHandle;
    return;
  }
  if ( v21 > 0 )
    v22 = (unsigned __int16)v21 | 0x80070000;
  *((_QWORD *)this + 3) = RegHandle;
  if ( v22 < 0 )
    goto LABEL_24;
}
