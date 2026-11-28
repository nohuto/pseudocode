/*
 * XREFs of ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x1800D34F4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1800D5094 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1802C33C4 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003C4CC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003C4CC.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180063340 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D3254 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D32BC (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800D4D20 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        const struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  __m128i *v6; // r12
  unsigned int v7; // r14d
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  PVOID *Cpu0Name; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  char **v13; // r9
  PVOID *Cpu0Identifier; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  char **v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rbx
  _OWORD *v20; // rdx
  char *v21; // rax
  __m128i v22; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v23; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v25; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v26; // [rsp+70h] [rbp-90h] BYREF
  __m128i v27[3]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v28[56]; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD Src[2]; // [rsp+F0h] [rbp-10h] BYREF
  PVOID v30[4]; // [rsp+110h] [rbp+10h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v24[0] = (*((_QWORD *)a3 + 10)
          + Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(*((_QWORD *)a3 + 12), CurrentThreadCycleTime))
         / 0x3E8;
  v22.m128i_i64[0] = (__int64)L"TotalKCy";
  v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TotalKCy");
  v6 = (__m128i *)((char *)a2 + 1128);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)a2,
    (__m128i *)((char *)a2 + 1128),
    &v22,
    (__int64)v24);
  v22.m128i_i64[0] = (__int64)L"Actions";
  v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Actions");
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, (__int64)v28, (__int64)a2 + 1128, &v22, 1);
  v7 = 0;
  v8 = *((_QWORD *)a3 + 13);
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)a3 + 14) - v8) >> 4);
  if ( v9 )
  {
    v18 = 0LL;
    do
    {
      v19 = v8 + 112 * v18;
      if ( *(_QWORD *)(v19 + 104) || *((_BYTE *)a3 + 88) && v18 == v9 - 1 )
      {
        v22.m128i_i64[0] = (__int64)&::Src;
        v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)&::Src);
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, (__int64)v27, (__int64)v28, &v22, 0);
        memset(Src, 0, sizeof(Src));
        v20 = (_OWORD *)v19;
        if ( *(_QWORD *)(v19 + 24) > 7uLL )
          v20 = *(_OWORD **)v19;
        std::wstring::_Construct<2,wchar_t const *>(Src, v20, *(_QWORD *)(v19 + 16));
        if ( *(_QWORD *)(v19 + 48) )
        {
          v21 = std::operator+<wchar_t>((char *)v30, (void *)L":", (_QWORD *)(v19 + 32));
          std::wstring::append(Src, v21);
          std::wstring::_Tidy_deallocate((__int64)v30);
        }
        v25.m128i_i64[0] = (__int64)L"Type";
        v25.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Type");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)a2, v27, &v25, (char **)Src);
        v26.m128i_i64[0] = (__int64)L"DiskBytes";
        v26.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DiskBytes");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)a2, v27, &v26, v19 + 104);
        v24[0] = *(_QWORD *)(v19 + 96) / 0x3E8uLL;
        v23.m128i_i64[0] = (__int64)L"KCy";
        v23.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"KCy");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)a2, v27, &v23, (__int64)v24);
        std::wstring::_Tidy_deallocate((__int64)Src);
      }
      ++v7;
      v8 = *((_QWORD *)a3 + 13);
      v9 = 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)a3 + 14) - v8) >> 4);
      v18 = v7;
    }
    while ( v7 < v9 );
    v6 = (__m128i *)((char *)a2 + 1128);
  }
  Cpu0Name = Microsoft::Diagnostics::Utils::Os::GetCpu0Name(v30);
  v23.m128i_i64[0] = (__int64)L"Cpu0Name";
  v23.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Cpu0Name", v11, v12, Cpu0Name);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)a2, v6, &v23, v13);
  std::wstring::_Tidy_deallocate((__int64)v30);
  Cpu0Identifier = Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(v30);
  v23.m128i_i64[0] = (__int64)L"Cpu0Id";
  v23.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Cpu0Id", v15, v16, Cpu0Identifier);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)a2, v6, &v23, v17);
  std::wstring::_Tidy_deallocate((__int64)v30);
}
