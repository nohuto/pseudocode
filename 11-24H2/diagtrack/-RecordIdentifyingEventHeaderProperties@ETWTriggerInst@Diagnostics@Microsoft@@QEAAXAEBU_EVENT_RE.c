/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18016FEF0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D5440 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18001BF48 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18004391C (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     EtwGetTraitFromProviderTraits @ 0x1800F42E8 (EtwGetTraitFromProviderTraits.c)
 *     ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180170410 (-ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4E00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1802357C0 (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        const char *a4)
{
  bool v4; // r13
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rdx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v13; // rdx
  Microsoft::Diagnostics::LifetimeManager *v14; // rcx
  const char *v15; // r9
  Microsoft::Diagnostics::TelemetryAssert *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int16 *v36; // rax
  __int64 v37; // r8
  unsigned __int16 v38; // r15
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // r8
  const char *v42; // r9
  __int128 *v43; // r12
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _QWORD *CachedGroupInfo; // rax
  const struct _GUID *v46; // rax
  USHORT Size[2]; // [rsp+30h] [rbp-69h] BYREF
  char v48; // [rsp+34h] [rbp-65h]
  std::_Ref_count_base *v49[2]; // [rsp+40h] [rbp-59h] BYREF
  PVOID Trait[2]; // [rsp+50h] [rbp-49h] BYREF
  __int16 Src[24]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v52[32]; // [rsp+90h] [rbp-9h] BYREF

  v4 = (char)a4;
  v48 = (char)a4;
  *(_OWORD *)((char *)this + 984) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 250) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 251) = *((unsigned __int8 *)a2 + 42);
  v8 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 126) = v8;
  *((_DWORD *)this + 264) = *((_DWORD *)a3 + 17) >> 4;
  *((_BYTE *)this + 1016) = *((_BYTE *)a2 + 44);
  v9 = *((_DWORD *)a3 + 17) >> 4;
  if ( (v9 & 0x1000000) != 0 )
  {
    Size[0] = 1;
  }
  else
  {
    if ( (v9 & 0x800000) == 0 )
      goto LABEL_6;
    Size[0] = 257;
  }
  *((_WORD *)this + 142) = Size[0];
LABEL_6:
  if ( (v8 & 0x800000000000LL) != 0 )
  {
    Size[0] = 257;
    *((_WORD *)this + 142) = 257;
  }
  if ( (v9 & 0x400000) != 0 )
  {
    Size[0] = 1;
  }
  else if ( (v9 & 0x40000) != 0 )
  {
    Size[0] = 257;
  }
  else
  {
    if ( (v9 & 0x200000) == 0 )
      goto LABEL_15;
    Size[0] = 513;
  }
  *((_WORD *)this + 143) = Size[0];
LABEL_15:
  if ( (v9 & 0x8000) != 0 )
    *((_BYTE *)this + 288) = 3;
  if ( (v9 & 0x20000) != 0 )
    *((_BYTE *)this + 288) = 1;
  if ( (v9 & 0x2000000) != 0 )
    *((_BYTE *)this + 288) = 2;
  *((_BYTE *)this + 696) = *((_BYTE *)this + 696) & 0xFC | (v9 >> 25) & 2 | ((v9 & 0x8000000) != 0);
  *((_BYTE *)this + 1064) = *((_BYTE *)this + 1064) & 0xFE | ((v9 & 0x100000) != 0);
  v10 = v9 >> 9;
  LOBYTE(v10) = *((_BYTE *)this + 697) & 0x7F | v10 & 0x80;
  *((_BYTE *)this + 697) = v10;
  if ( *((_BYTE *)this + 1017) == 1 )
  {
    if ( !*(_QWORD *)a3 )
    {
      if ( (unsigned int)dword_180466348 > 2 )
      {
        Trait[0] = "RecordIdentifyingEventHeaderProperties";
        v49[0] = (std::_Ref_count_base *)"eventInformation.ProviderName";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v10,
          (__int64)&unk_1803F7670,
          (__int64)a3,
          (__int64)a4,
          (const wchar_t **)v49,
          (const wchar_t **)Trait);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                            (Microsoft::Diagnostics::LifetimeManager *)v10,
                            v11,
                            (__int64)a3,
                            a4);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    if ( !*((_QWORD *)a3 + 2) )
    {
      if ( (unsigned int)dword_180466348 > 2 )
      {
        v49[0] = (std::_Ref_count_base *)"RecordIdentifyingEventHeaderProperties";
        Trait[0] = "eventInformation.TaskName";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v10,
          (__int64)&unk_1803F7670,
          (__int64)a3,
          (__int64)a4,
          (const wchar_t **)Trait,
          (const wchar_t **)v49);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v16 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v14, v13, (__int64)a3, v15);
        Microsoft::Diagnostics::TelemetryAssert::Assert(v16);
      }
    }
    v17 = *(_QWORD *)a3;
    v49[0] = *(std::_Ref_count_base **)a3;
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)(v17 + 2 * v18) );
    v49[1] = (std::_Ref_count_base *)v18;
    std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 128, (__int128 *)v49, (__int64)a3);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    std::wstring::operator std::wstring_view((__int64)this + 1024);
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int128 *)v49, v19, v20);
    v23 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L".", v21, v22);
    Microsoft::Diagnostics::WideStringStream::operator<<(v23, *((_WORD **)a3 + 2), v24, v25);
    *(_OWORD *)v49 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
    std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 118, (__int128 *)v49, v26);
  }
  else
  {
    v27 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v52, (__int64)this + 984, 0);
    *(_OWORD *)v49 = *(_OWORD *)std::wstring::operator std::wstring_view(v27);
    std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 128, (__int128 *)v49, v28);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    std::wstring::operator std::wstring_view((__int64)this + 1024);
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int128 *)v49, v29, v30);
    v33 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L".", v31, v32);
    Microsoft::Diagnostics::WideStringStream::operator<<(v33, *((_DWORD *)this + 250));
    v36 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"_", v34, v35);
    Microsoft::Diagnostics::WideStringStream::operator<<(v36, *((_DWORD *)this + 251));
    *(_OWORD *)v49 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
    std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 118, (__int128 *)v49, v37);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  v38 = 0;
  if ( *((_WORD *)a2 + 42) )
  {
    do
    {
      v39 = *((_QWORD *)a2 + 11) + 16LL * v38;
      if ( *(_WORD *)(v39 + 2) == 12 )
      {
        Trait[0] = 0LL;
        Size[0] = 0;
        EtwGetTraitFromProviderTraits(*(PVOID *)(v39 + 8), 1u, Trait, Size);
        v43 = (__int128 *)Trait[0];
        if ( Trait[0] )
        {
          if ( Size[0] == 16 )
          {
            SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v40,
                                v41,
                                v42);
            CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(SettingsManager, v49, v43);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(
              (_QWORD *)this + 72,
              CachedGroupInfo);
            if ( v49[1] )
              std::_Ref_count_base::_Decref(v49[1]);
          }
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
        {
          Trait[0] = 0LL;
          Size[0] = 0;
          EtwGetTraitFromProviderTraits(*(PVOID *)(v39 + 8), 0x80u, Trait, Size);
          if ( Trait[0] )
          {
            if ( Size[0] == 2 )
              Microsoft::Diagnostics::IAsimovEvent::SetProduct(this, *(_WORD *)Trait[0]);
          }
        }
      }
      ++v38;
    }
    while ( v38 < *((_WORD *)a2 + 42) );
    v4 = v48;
  }
  if ( (v9 & 0x80000) != 0
    || (v46 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 128LL))(this),
        InlineIsEqualGUID(v46, &s_WindowsCoreTelemetryGroupId)) )
  {
    *((_BYTE *)this + 1064) |= 2u;
  }
  Microsoft::Diagnostics::ETWTriggerInst::ResolvePreliminaryStorageBufferType(this, v4);
}
