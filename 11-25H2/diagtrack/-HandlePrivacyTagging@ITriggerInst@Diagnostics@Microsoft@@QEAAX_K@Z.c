/*
 * XREFs of ?HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800EE514
 * Callers:
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFE04 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000178C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004CBB0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800BED10 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC30C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_W@Z @ 0x1800EE7A4 (--$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::HandlePrivacyTagging(
        Microsoft::Diagnostics::ITriggerInst *this,
        __int64 a2)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi
  unsigned int v5; // r14d
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 Unchecked; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rcx
  char *p_Src; // rax
  __int64 v16; // r8
  int v17; // ebx
  __int64 *FullyQualifiedName; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v23; // [rsp+60h] [rbp-10h] BYREF
  __int64 Src; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+38h] BYREF

  v25 = a2;
  v2 = (__int64 *)((char *)this + 16);
  v3 = a2;
  *(_QWORD *)v21 = L"a";
  *(_QWORD *)&v21[2] = 1LL;
  v5 = JsonBuilder::Find<wchar_t [4]>((char *)this + 16, 0LL, v21);
  if ( v5 )
  {
    v22[0] = (__int64)v2;
    *(_QWORD *)v21 = L"metadata";
    *(_QWORD *)&v21[2] = 8LL;
    v6 = JsonBuilder::Find<>(v2, v5, (__int64)v21);
    LODWORD(v22[1]) = v6;
    *(_OWORD *)v21 = *(_OWORD *)v22;
    if ( v6 )
    {
      v22[1] = 8LL;
      v22[0] = (__int64)L"privTags";
      v7 = JsonBuilder::Find<>(v2, v6, (__int64)v22);
      if ( v7 )
      {
        Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(*v2 + 4LL * v7);
        v9 = *v2;
        v22[0] = (__int64)L"privTags";
        Src = v3 | Unchecked;
        v22[1] = 8LL;
        *(_BYTE *)(v9 + 4 * v10 + 7) = -3;
        JsonBuilder::AddValue(v2, &v23, 0, (__int64)v21, (char **)v22, 0xF6u, 8u, (char *)&Src);
      }
      else
      {
        v22[0] = (__int64)L"privTags";
        v22[1] = 8LL;
        JsonBuilder::AddValue(v2, &v23, 0, (__int64)v21, (char **)v22, 0xF6u, 8u, (char *)&v25);
        v3 = v25;
      }
    }
    v22[1] = 7LL;
    v22[0] = (__int64)L"privacy";
    *(_QWORD *)v21 = v2;
    v11 = JsonBuilder::Find<>(v2, v5, (__int64)v22);
    v21[2] = v11;
    if ( v11 )
    {
      v22[1] = 8LL;
      v22[0] = (__int64)L"dataType";
      v12 = JsonBuilder::Find<>(v2, v11, (__int64)v22);
      if ( v12 )
      {
        v13 = JsonImplementType<unsigned __int64>::GetUnchecked(*v2 + 4LL * v12);
        v14 = *v2;
        Src = v3 | v13;
        p_Src = (char *)&Src;
        *(_BYTE *)(v14 + 4 * v16 + 7) = -3;
      }
      else
      {
        p_Src = (char *)&v25;
      }
      v22[1] = 8LL;
      v22[0] = (__int64)L"dataType";
      JsonBuilder::AddValue(v2, &v23, 0, (__int64)v21, (char **)v22, 0xF6u, 8u, p_Src);
    }
  }
  else if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
  {
    Src = v3;
    v17 = 2 * *((_DWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v23) + 2);
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, v21);
    LOWORD(v22[1]) = v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
      *FullyQualifiedName,
      (__int64)&unk_180408591,
      v19,
      v20,
      v22,
      (__int64)&Src);
  }
}
