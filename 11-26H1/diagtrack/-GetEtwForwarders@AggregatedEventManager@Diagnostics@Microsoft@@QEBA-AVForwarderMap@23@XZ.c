/*
 * XREFs of ?GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?AVForwarderMap@23@XZ @ 0x180104814
 * Callers:
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1801106D8 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800236CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180072484 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$_Emplace@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800A9E00 (--$_Emplace@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV-$shared_ptr.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA9EC (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104A84 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104BCC (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::ForwarderMap *__fastcall Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2)
{
  Microsoft::Diagnostics::ForwarderMap *v2; // rdi
  int v4; // r12d
  __int64 *v5; // rax
  _QWORD *v6; // r14
  _QWORD *v7; // rax
  __int64 v8; // r15
  const char *v9; // r9
  std::_Ref_count_base *v10; // rsi
  __int64 *v12; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-E8h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-E0h]
  Microsoft::Diagnostics::ForwarderMap *v15; // [rsp+50h] [rbp-D8h]
  __int128 v16; // [rsp+60h] [rbp-C8h]
  _QWORD v17[2]; // [rsp+70h] [rbp-B8h] BYREF
  _Mtx_t v18; // [rsp+80h] [rbp-A8h] BYREF
  char v19; // [rsp+88h] [rbp-A0h]
  std::_Ref_count_base *v20; // [rsp+90h] [rbp-98h]
  __int128 v21; // [rsp+A0h] [rbp-88h] BYREF
  char v22[16]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int8 Buf1[16]; // [rsp+C0h] [rbp-68h] BYREF
  char *v24[4]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v2 = a2;
  v15 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v18, a1 + 64);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(v2);
  v4 = 1;
  v5 = **(__int64 ***)(a1 + 16);
  v12 = v5;
  while ( !*((_BYTE *)v5 + 25) )
  {
    v6 = (_QWORD *)v5[8];
    v7 = (_QWORD *)v5[9];
    v14 = v7;
    while ( v6 != v7 )
    {
      try
      {
        (*(void (__fastcall **)(_QWORD, unsigned __int8 *))(*(_QWORD *)*v6 + 56LL))(*v6, Buf1);
        v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 64LL))(*v6);
        if ( memcmp_0(Buf1, &GUID_NULL, 0x10uLL) && v8 )
        {
          v10 = (std::_Ref_count_base *)operator new(0xA0uLL);
          v20 = v10;
          *((_DWORD *)v10 + 2) = 1;
          *((_DWORD *)v10 + 3) = 1;
          *(_QWORD *)v10 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
          v16 = 0uLL;
          v21 = 0uLL;
          Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
            (_DWORD)v10 + 16,
            (unsigned int)Buf1,
            v8,
            0,
            (__int64)&v21,
            0);
          v4 |= 2u;
          v17[0] = (char *)v10 + 16;
          v17[1] = v10;
          Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(v24, Buf1, 0);
          std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
            (__int64 *)v2,
            &v13,
            (const wchar_t *)v24);
          if ( v13 == *(_QWORD *)v2 )
            std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Emplace<std::wstring &,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder> &>(
              v2,
              (__int64)v22,
              (__int64)v24,
              v17);
          else
            (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(v13 + 64) + 16LL))(
              *(_QWORD *)(v13 + 64),
              (_DWORD *)v10 + 4);
          std::wstring::_Tidy_deallocate((__int64)v24);
          if ( v10 )
            std::_Ref_count_base::_Decref(v10);
        }
        v6 += 2;
        v7 = v14;
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x40B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\aggregatedeventmanager.cpp",
          v9);
        v2 = v15;
        goto LABEL_13;
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v12);
    v5 = v12;
  }
LABEL_13:
  if ( v19 )
    _Mtx_unlock(v18);
  return v2;
}
