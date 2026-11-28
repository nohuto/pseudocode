/*
 * XREFs of ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18019E7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800088A0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByV.c)
 *     ?GetScenarioStateMapEntry@ScenarioManager@Diagnostics@Microsoft@@QEBA?AUScenarioStateMapEntry@23@AEBU_GUID@@@Z @ 0x18003FB30 (-GetScenarioStateMapEntry@ScenarioManager@Diagnostics@Microsoft@@QEBA-AUScenarioStateMapEntry@23.c)
 *     ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x18010349C (-LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@_WU-$c.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@@Z @ 0x18019EA20 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$basic_string@_WU-$char_traits@_.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::DoCaptureState(Microsoft::Diagnostics::ScenarioManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  const wchar_t *v5; // rax
  __int64 **v6; // rcx
  __int64 *i; // rax
  __int64 *v8; // rbx
  __int64 *j; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  const char *v12; // r9
  _BYTE v13[8]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  const wchar_t *v16; // [rsp+60h] [rbp-28h] BYREF
  __int64 *v17; // [rsp+68h] [rbp-20h] BYREF
  _BYTE v18[4]; // [rsp+70h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (unsigned __int16)(qword_180488482 - 3) > 1u )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x80000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804793B8,
        byte_180412C96);
    try
    {
      (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 78) + 40LL))(*((_QWORD *)this + 78), v14);
      v8 = *(__int64 **)v14[0];
      while ( !*((_BYTE *)v8 + 25) )
      {
        Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMapEntry(
          (__int64)this - 8,
          (__int64)v18,
          (__int64)(v8 + 4));
        if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 0x80000LL) )
        {
          v15 = v19;
          v13[0] = v18[0];
          v5 = (const wchar_t *)(v8 + 6);
          if ( (unsigned __int64)v8[9] > 7 )
            v5 = *(const wchar_t **)v5;
          v16 = v5;
          v17 = v8 + 4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
            v2,
            (__int64)&unk_180412BED,
            v3,
            v4,
            (__int64 *)&v17,
            &v16,
            (__int64)v13,
            (__int64)&v15);
        }
        v6 = (__int64 **)v8[2];
        if ( *((_BYTE *)v6 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v8 = i;
          v8 = i;
        }
        else
        {
          v8 = (__int64 *)v8[2];
          for ( j = *v6; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v8 = j;
        }
      }
      AcquireSRWLockExclusive((PSRWLOCK)this + 67);
      Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v10, (__int64 ***)this + 68);
      Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v11, (__int64 ***)this + 72);
      if ( this != (Microsoft::Diagnostics::ScenarioManager *)-536LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 67);
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>>>(
        v14,
        v14,
        *(_QWORD *)(v14[0] + 8LL));
      std::_Deallocate<16>(v14[0], 80LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1199,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v12);
    }
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x80000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804793B8,
        byte_180412C65);
  }
}
