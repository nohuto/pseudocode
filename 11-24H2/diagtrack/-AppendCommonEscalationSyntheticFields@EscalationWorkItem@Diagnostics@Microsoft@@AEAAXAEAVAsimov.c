/*
 * XREFs of ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x1800D136C
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800673F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x18009351C (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x18028A104 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003A648 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180048820 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D0214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D02A8 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D03EC (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        const struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  char *v6; // r12
  unsigned int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 *v11; // rbx
  _OWORD *v12; // rax
  void *v13; // rax
  __int64 v14; // rcx
  char *Cpu0Name; // rax
  __int64 v16; // rcx
  char *Cpu0Identifier; // rax
  __int64 v18; // rcx
  __m128i v19; // [rsp+40h] [rbp-C0h] BYREF
  __m128i Src; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v21; // [rsp+60h] [rbp-A0h]
  __m128i v22; // [rsp+70h] [rbp-90h]
  __m128i v23; // [rsp+80h] [rbp-80h]
  __int64 v24[2]; // [rsp+90h] [rbp-70h] BYREF
  int v25[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v26; // [rsp+B8h] [rbp-48h]
  __int128 v27; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v28; // [rsp+E8h] [rbp-18h] BYREF
  __m128i v29[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v30; // [rsp+130h] [rbp+30h] BYREF
  __int64 v31; // [rsp+140h] [rbp+40h]
  __int64 v32; // [rsp+148h] [rbp+48h]
  int v33[4]; // [rsp+150h] [rbp+50h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  Src.m128i_i64[0] = (*((_QWORD *)a3 + 10)
                    + Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
                        *((_QWORD *)a3 + 12),
                        CurrentThreadCycleTime))
                   / 0x3E8uLL;
  v21.m128i_i64[0] = (__int64)L"TotalKCy";
  v21.m128i_i64[1] = 8LL;
  v19 = v21;
  v6 = (char *)a2 + 1128;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)a2, (__int64)a2 + 1128, &v19, &Src);
  v21.m128i_i64[0] = (__int64)L"Actions";
  v21.m128i_i64[1] = 7LL;
  v19 = v21;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, v29, (__int64)a2 + 1128, &v19, 1);
  v7 = 0;
  v8 = *((_QWORD *)a3 + 14);
  v9 = *((_QWORD *)a3 + 13);
  if ( 0x6DB6DB6DB6DB6DB7LL * ((v8 - v9) >> 4) )
  {
    v10 = 0LL;
    do
    {
      v11 = (unsigned __int64 *)(v9 + 112 * v10);
      if ( v11[13] || *((_BYTE *)a3 + 88) && v10 == 0x6DB6DB6DB6DB6DB7LL * ((v8 - v9) >> 4) - 1 )
      {
        v21.m128i_i64[0] = (__int64)&LocaleName;
        v21.m128i_i64[1] = 0LL;
        Src = (__m128i)(unsigned __int64)&LocaleName;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
          (__int64)a2,
          (__m128i *)v25,
          (__int64)v29,
          &Src,
          0);
        v30 = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        v12 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v11);
        std::wstring::_Construct<2,wchar_t const *>(&v30, v12, v11[2]);
        if ( v11[6] )
        {
          v13 = std::operator+<wchar_t>(v33, (__int64)L":", (__int64)(v11 + 4));
          std::wstring::append(&v30, (__int64)v13);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
        }
        v22.m128i_i64[0] = (__int64)L"Type";
        v22.m128i_i64[1] = 4LL;
        Src = v22;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
          (__int64)a2,
          (__int64)v25,
          &Src,
          (char *)&v30);
        v23.m128i_i64[0] = (__int64)L"DiskBytes";
        v23.m128i_i64[1] = 9LL;
        Src = v23;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)a2, (__int64)v25, &Src, v11 + 13);
        Src.m128i_i64[0] = v11[12] / 0x3E8;
        v19.m128i_i64[0] = (__int64)L"KCy";
        v19.m128i_i64[1] = 3LL;
        v24[0] = (__int64)L"KCy";
        v24[1] = 3LL;
        *(_OWORD *)v33 = *(_OWORD *)v25;
        JsonBuilder::AddValue((signed __int64 *)a2 + 2, &v27, 0, (__int64)v33, (char **)v24, 0xF6u, 8u, Src.m128i_i8);
        Src.m128i_i64[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
        if ( Src.m128i_i64[0] && v26 )
        {
          *(__m128i *)v33 = v19;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)a2,
            &v28,
            (__int64)v25,
            (__m128i *)v33,
            &Src);
        }
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30) )
          std::wstring::_Deallocate_for_capacity(v14, v30, v32);
      }
      ++v7;
      v8 = *((_QWORD *)a3 + 14);
      v9 = *((_QWORD *)a3 + 13);
      v10 = v7;
    }
    while ( v7 < (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((v8 - v9) >> 4)) );
    v6 = (char *)a2 + 1128;
  }
  Cpu0Name = (char *)Microsoft::Diagnostics::Utils::Os::GetCpu0Name((__int64)&v30);
  v19.m128i_i64[0] = (__int64)L"Cpu0Name";
  v19.m128i_i64[1] = 8LL;
  *(__m128i *)v33 = v19;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
    (__int64)a2,
    (__int64)v6,
    (__m128i *)v33,
    Cpu0Name);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30) )
    std::wstring::_Deallocate_for_capacity(v16, v30, v32);
  Cpu0Identifier = (char *)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier((__int64)&v30);
  v19.m128i_i64[0] = (__int64)L"Cpu0Id";
  v19.m128i_i64[1] = 6LL;
  *(__m128i *)v33 = v19;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
    (__int64)a2,
    (__int64)v6,
    (__m128i *)v33,
    Cpu0Identifier);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30) )
    std::wstring::_Deallocate_for_capacity(v18, v30, v32);
}
