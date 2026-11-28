/*
 * XREFs of ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014F320
 * Callers:
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014EF88 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EDD30 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800573B4 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800E96AC (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x18014F890 (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18014F908 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18014F908.c)
 *     ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x18014FA4C (-GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18032AA7C (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_18032AA7C.c)
 *     ??$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18032AC10 (--$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Microsoft::Diagnostics::EventMonitorManager::Load(Microsoft::Diagnostics::EventMonitorManager *this)
{
  __int128 *v2; // rax
  char v3; // si
  _OWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int128 *v7; // rax
  __int64 v8; // r14
  __int64 v9; // r15
  _OWORD *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  std::_Ref_count_base *v16; // rcx
  unsigned int v17; // r14d
  _DWORD *v18; // r15
  __int64 SentinelName; // rax
  __int64 v20; // rax
  unsigned int v21; // r14d
  _DWORD *v22; // r15
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int v25; // r14d
  _DWORD *v26; // r15
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned int v29; // esi
  _DWORD *v30; // r14
  __int64 v31; // rax
  __int64 v32; // rax
  __m128i v33; // [rsp+28h] [rbp-89h] BYREF
  __m128i v34; // [rsp+38h] [rbp-79h] BYREF
  _BYTE v35[8]; // [rsp+48h] [rbp-69h] BYREF
  std::_Ref_count_base *v36; // [rsp+50h] [rbp-61h]
  _Mtx_t v37; // [rsp+58h] [rbp-59h] BYREF
  char v38; // [rsp+60h] [rbp-51h]
  __int64 v39; // [rsp+68h] [rbp-49h] BYREF
  __int64 v40; // [rsp+70h] [rbp-41h]
  __int128 v41; // [rsp+80h] [rbp-31h] BYREF
  __int64 v42; // [rsp+90h] [rbp-21h]
  __int64 v43; // [rsp+98h] [rbp-19h]
  __int128 v44; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-1h]
  unsigned __int64 v46; // [rsp+B8h] [rbp+7h]
  _QWORD v47[4]; // [rsp+C0h] [rbp+Fh] BYREF

  v33.m128i_i32[0] = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v37, (__int64)this + 1280);
  if ( *((_QWORD *)this + 6) )
  {
    v4 = (_OWORD *)((char *)this + 32);
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    if ( *((_QWORD *)this + 7) > 7uLL )
      v4 = *(_OWORD **)v4;
    std::wstring::_Construct<2,wchar_t const *>(&v41, v4, *((_QWORD *)this + 6));
    v2 = &v41;
    v3 = 2;
  }
  else
  {
    v2 = (__int128 *)Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 64, v47);
    v3 = 1;
  }
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  std::wstring::_Take_contents(&v44, (__int64)v2);
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)&v41);
  }
  if ( (v3 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v47);
  v5 = std::_WChar_traits<wchar_t>::length((__int64)L",");
  v33.m128i_i64[0] = v6;
  v33.m128i_i64[1] = v5;
  v7 = &v44;
  if ( v46 > 7 )
    v7 = (__int128 *)v44;
  v34.m128i_i64[0] = (__int64)v7;
  v34.m128i_i64[1] = v45;
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>(&v39, &v34, &v33);
  v8 = v39;
  v9 = v40;
  if ( v39 != v40 )
  {
    v34.m128i_i64[0] = (__int64)L" \n\r\t";
    do
    {
      v41 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v10 = (_OWORD *)v8;
      if ( *(_QWORD *)(v8 + 24) > 7uLL )
        v10 = *(_OWORD **)v8;
      std::wstring::_Construct<2,wchar_t const *>(&v41, v10, *(_QWORD *)(v8 + 16));
      v34.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L" \n\r\t");
      v33 = v34;
      Microsoft::Diagnostics::Utils::String::Trim((char *)&v41, &v33, v11);
      if ( v42 )
      {
        v12 = *(_QWORD *)std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>::_Try_emplace<std::wstring const &,>(
                           this,
                           v47,
                           &v41);
        v13 = (__int64 *)std::make_shared<Microsoft::Diagnostics::EventMonitor,std::wstring &>(v35, &v41);
        v14 = *v13;
        v15 = v13[1];
        *v13 = 0LL;
        v13[1] = 0LL;
        *(_QWORD *)(v12 + 64) = v14;
        v16 = *(std::_Ref_count_base **)(v12 + 72);
        *(_QWORD *)(v12 + 72) = v15;
        if ( v16 )
          std::_Ref_count_base::_Decref(v16);
        if ( v36 )
          std::_Ref_count_base::_Decref(v36);
      }
      std::wstring::_Tidy_deallocate((__int64)&v41);
      v8 += 32LL;
    }
    while ( v8 != v9 );
  }
  v17 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 376);
  v18 = operator new(0x78uLL);
  v33.m128i_i64[0] = (__int64)v18;
  *(_OWORD *)v18 = 0LL;
  v18[2] = 1;
  v18[3] = 1;
  *(_QWORD *)v18 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(v18 + 4, 0LL, v17);
  v33.m128i_i64[0] = (__int64)(v18 + 4);
  v33.m128i_i64[1] = (__int64)v18;
  SentinelName = Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(v47, 0LL);
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v41, *(const void **)SentinelName, *(_QWORD *)(SentinelName + 8));
  v20 = std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::_Try_emplace<std::wstring,>(
          (char *)this + 16,
          v35,
          &v41);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(*(_QWORD *)v20 + 64LL),
    v33.m128i_i64);
  std::wstring::_Tidy_deallocate((__int64)&v41);
  if ( v33.m128i_i64[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v33.m128i_i64[1]);
  v21 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 600);
  v22 = operator new(0x78uLL);
  v33.m128i_i64[0] = (__int64)v22;
  *(_OWORD *)v22 = 0LL;
  v22[2] = 1;
  v22[3] = 1;
  *(_QWORD *)v22 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(v22 + 4, 1LL, v21);
  v33.m128i_i64[0] = (__int64)(v22 + 4);
  v33.m128i_i64[1] = (__int64)v22;
  v23 = Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(v47, 1LL);
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v41, *(const void **)v23, *(_QWORD *)(v23 + 8));
  v24 = std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::_Try_emplace<std::wstring,>(
          (char *)this + 16,
          v35,
          &v41);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(*(_QWORD *)v24 + 64LL),
    v33.m128i_i64);
  std::wstring::_Tidy_deallocate((__int64)&v41);
  if ( v33.m128i_i64[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v33.m128i_i64[1]);
  v25 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 824);
  v26 = operator new(0x78uLL);
  v33.m128i_i64[0] = (__int64)v26;
  *(_OWORD *)v26 = 0LL;
  v26[2] = 1;
  v26[3] = 1;
  *(_QWORD *)v26 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(v26 + 4, 2LL, v25);
  v33.m128i_i64[0] = (__int64)(v26 + 4);
  v33.m128i_i64[1] = (__int64)v26;
  v27 = Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(v47, 2LL);
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v41, *(const void **)v27, *(_QWORD *)(v27 + 8));
  v28 = std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::_Try_emplace<std::wstring,>(
          (char *)this + 16,
          v35,
          &v41);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(*(_QWORD *)v28 + 64LL),
    v33.m128i_i64);
  std::wstring::_Tidy_deallocate((__int64)&v41);
  if ( v33.m128i_i64[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v33.m128i_i64[1]);
  v29 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1048);
  v30 = operator new(0x78uLL);
  v33.m128i_i64[0] = (__int64)v30;
  *(_OWORD *)v30 = 0LL;
  v30[2] = 1;
  v30[3] = 1;
  *(_QWORD *)v30 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(v30 + 4, 3LL, v29);
  v33.m128i_i64[0] = (__int64)(v30 + 4);
  v33.m128i_i64[1] = (__int64)v30;
  v31 = Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(v47, 3LL);
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v41, *(const void **)v31, *(_QWORD *)(v31 + 8));
  v32 = std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::_Try_emplace<std::wstring,>(
          (char *)this + 16,
          v35,
          &v41);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(*(_QWORD *)v32 + 64LL),
    v33.m128i_i64);
  std::wstring::_Tidy_deallocate((__int64)&v41);
  if ( v33.m128i_i64[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v33.m128i_i64[1]);
  std::vector<std::wstring>::_Tidy(&v39);
  std::wstring::_Tidy_deallocate((__int64)&v44);
  if ( v38 )
    _Mtx_unlock(v37);
}
