/*
 * XREFs of ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1801E1CFC
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180030BAC (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18005F8B4 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800AA4AC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180108E54 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@XZ @ 0x1801A7468 (-GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA-BV-.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Construct_n@AEBQEAU?$pair@KK@std@@AEBQEAU12@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@KK@1@1@Z @ 0x1801E1E80 (--$_Construct_n@AEBQEAU-$pair@KK@std@@AEBQEAU12@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@K.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180320EEC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        const struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *a2)
{
  int v4; // edi
  int v5; // r14d
  bool v6; // r15
  unsigned int **EventToTagCache; // rax
  int v8; // eax
  int v9[4]; // [rsp+30h] [rbp-50h] BYREF
  int v10[4]; // [rsp+40h] [rbp-40h] BYREF
  int v11[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  if ( *((_QWORD *)a2 + 3) )
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions(this);
  v12 = 0LL;
  v13 = 0LL;
  std::vector<std::pair<unsigned long,unsigned long>>::_Construct_n<std::pair<unsigned long,unsigned long> * const &,std::pair<unsigned long,unsigned long> * const &>(
    &v12,
    (__int64)(*((_QWORD *)a2 + 5) - *((_QWORD *)a2 + 4)) >> 3);
  v6 = (_QWORD)v12 == *((_QWORD *)&v12 + 1);
  if ( (_QWORD)v12 )
    std::_Deallocate<16>((void *)v12, (struct std::nothrow_t *)((v13 - v12) & 0xFFFFFFFFFFFFFFF8uLL));
  if ( !v6 )
  {
    EventToTagCache = (unsigned int **)Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::GetEventToTagCache(
                                         (__int64)a2,
                                         &v12);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(this, EventToTagCache);
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)&v12);
  }
  if ( v4 >= 0 && v5 >= 0 )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
    std::wstring::operator=((_QWORD *)this + 229, (_QWORD *)this + 233);
    *(_OWORD *)v9 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 229, &v12);
    *(_OWORD *)v10 = *(_OWORD *)&off_1803B1720;
    *(_OWORD *)v11 = *(_OWORD *)&off_1803B1770;
    v8 = Microsoft::Diagnostics::Utils::Registry::SetString(
           HKEY_LOCAL_MACHINE,
           (__int128 *)v11,
           (__int64)v10,
           (__int64 *)v9,
           0);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6F6,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v8);
    _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
  }
}
