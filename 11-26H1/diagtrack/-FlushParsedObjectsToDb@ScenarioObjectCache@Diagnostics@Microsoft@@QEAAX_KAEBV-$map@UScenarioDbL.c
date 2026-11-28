/*
 * XREFs of ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180023570
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800EF448 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014242C (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180294050 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180006CAC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800236CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180023724 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18027B078 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(
        __int64 a1,
        __int64 a2,
        __int64 **a3,
        const char *a4)
{
  __int64 result; // rax
  Microsoft::Diagnostics::ScenarioDbObjectType *v6; // rbx
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // rdx
  const wchar_t *v11; // rax
  __int64 (__fastcall ***v12)(_QWORD); // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v18; // [rsp+50h] [rbp+18h] BYREF
  __int64 v19; // [rsp+58h] [rbp+20h] BYREF

  v17 = a1;
  result = **a3;
  v17 = result;
  while ( !*(_BYTE *)(result + 25) )
  {
    v6 = (Microsoft::Diagnostics::ScenarioDbObjectType *)(result + 32);
    if ( !*(_QWORD *)(result + 48) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x9D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioobjectcache.cpp",
        a4);
    if ( dword_1804793B8
      && (qword_1804793C8 & 8) != 0
      && (qword_1804793D0 & 8) == qword_1804793D0
      && (unsigned int)dword_1804793B8 > 4
      && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 8LL) )
    {
      v11 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string(v6);
      v12 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)v6 + 2);
      v18 = v11;
      v19 = (**v12)(v12);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        v13,
        (__int64)&unk_180415D1F,
        v14,
        v15,
        (__int64)&v19,
        &v18);
    }
    ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v8 = *((_QWORD *)v6 + 2);
    if ( *(_WORD *)v6 == 1 )
    {
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, __int64, __int64))(*(_QWORD *)ScenarioObjectStorage + 24LL))(
        ScenarioObjectStorage,
        a2,
        v8);
    }
    else
    {
      v9 = *(_QWORD *)ScenarioObjectStorage;
      v10 = *(unsigned __int16 *)v6;
      if ( (unsigned __int16)(*(_WORD *)v6 - 41) <= 1u )
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, __int64, __int64))(v9 + 40))(
          ScenarioObjectStorage,
          v10,
          v8);
      else
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, __int64, __int64))(v9 + 32))(
          ScenarioObjectStorage,
          v10,
          v8);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v17);
    result = v17;
  }
  return result;
}
