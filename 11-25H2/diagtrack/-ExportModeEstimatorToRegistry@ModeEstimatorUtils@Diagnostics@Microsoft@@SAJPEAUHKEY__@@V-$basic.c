/*
 * XREFs of ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800FCD08
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FB364 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x18007C660 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@U_String_co_ea_18007C660.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180089264 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9250 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FD2DC (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Assign_counted_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@_K@Z @ 0x1802F3120 (--$_Assign_counted_range@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
        __int64 a1,
        const void **a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int i; // edi
  __int64 v7; // rbx
  __int64 v8; // r8
  const void **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // r9d
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v23; // rcx
  __m128i v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v26[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h]
  __int128 v29; // [rsp+80h] [rbp-80h]
  __int128 v30; // [rsp+90h] [rbp-70h]
  __int128 v31; // [rsp+A0h] [rbp-60h]
  __int128 v32; // [rsp+B0h] [rbp-50h]
  int v33[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v34[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  __int128 v37; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v38; // [rsp+100h] [rbp+0h]
  __int128 v39; // [rsp+110h] [rbp+10h] BYREF
  __int64 v40; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  _QWORD v42[3]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v43; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v24 = *(__m128i *)a2;
  v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(-2147483646LL, &v24, 0LL);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024894 )
  {
    v27 = 0LL;
    v28 = 0LL;
    if ( &v27 != (__int128 *)(a3 + 16) )
      std::vector<std::pair<std::wstring,unsigned long>>::_Assign_counted_range<std::pair<std::wstring,unsigned long> *>(
        &v27,
        *(_QWORD *)(a3 + 16),
        0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a3 + 24) - *(_QWORD *)(a3 + 16)) >> 3));
    for ( i = 0; ; ++i )
    {
      if ( i >= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v27 + 1) - v27) >> 3) )
      {
        v24.m128i_i64[0] = (__int64)L"InputCount";
        v24.m128i_i64[1] = 10LL;
        *(__m128i *)v26 = v24;
        *(_OWORD *)v25 = *(_OWORD *)a2;
        v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v25,
                v26,
                *(_DWORD *)a3,
                0);
        v5 = v20;
        if ( v20 >= 0 )
        {
          v24.m128i_i64[0] = (__int64)L"SlotCount";
          v24.m128i_i64[1] = 9LL;
          *(__m128i *)v26 = v24;
          *(_OWORD *)v25 = *(_OWORD *)a2;
          v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v25,
                  v26,
                  -858993459 * (unsigned int)((__int64)(*((_QWORD *)&v27 + 1) - v27) >> 3),
                  0);
          v5 = v20;
          if ( v20 >= 0 )
          {
            v5 = 0;
            goto LABEL_22;
          }
          v21 = 72LL;
        }
        else
        {
          v21 = 71LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)(unsigned int)v20);
        goto LABEL_22;
      }
      v7 = std::to_wstring((__int64)v42, i);
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      std::wstring::_Construct<1,wchar_t *>((char **)&v39, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
      v9 = std::wstring::append((__int64)&v39, L"\\", v8);
      v37 = 0LL;
      v38 = 0uLL;
      v37 = *(_OWORD *)v9;
      v38 = *((_OWORD *)v9 + 1);
      v9[2] = 0LL;
      v9[3] = (const void *)7;
      *(_WORD *)v9 = 0;
      std::wstring::wstring((__int64)v34, v10, (__int64)&v37, v7);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v37) )
        std::wstring::_Deallocate_for_capacity(v11, v37, *((_QWORD *)&v38 + 1));
      *(_QWORD *)&v38 = 0LL;
      *((_QWORD *)&v38 + 1) = 7LL;
      LOWORD(v37) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v39) )
        std::wstring::_Deallocate_for_capacity(v12, v39, v41);
      v40 = 0LL;
      v41 = 7LL;
      LOWORD(v39) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v42) )
        std::wstring::_Deallocate_for_capacity(v13, v42[0], v43);
      v42[2] = 0LL;
      v43 = 7LL;
      LOWORD(v42[0]) = 0;
      v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v27 + 40LL * i);
      *(_QWORD *)&v29 = v14;
      v15 = -1LL;
      do
        ++v15;
      while ( *(_WORD *)(v14 + 2 * v15) );
      *((_QWORD *)&v29 + 1) = v15;
      *(_QWORD *)&v30 = L"Name";
      *((_QWORD *)&v30 + 1) = 4LL;
      *(_QWORD *)&v31 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v34);
      *((_QWORD *)&v31 + 1) = v35;
      *(_OWORD *)v33 = v29;
      *(_OWORD *)v25 = v30;
      *(_OWORD *)v26 = v31;
      v16 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v26, v25, (__int64 *)v33, 0);
      v5 = v16;
      if ( v16 < 0 )
        break;
      *(_QWORD *)&v32 = L"Value";
      *((_QWORD *)&v32 + 1) = 5LL;
      v24.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v34);
      v24.m128i_i64[1] = v35;
      *(_OWORD *)v26 = v32;
      *(__m128i *)v25 = v24;
      v18 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v25, v26, v17, 0);
      v5 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
        goto LABEL_22;
      }
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v34) )
        std::wstring::_Deallocate_for_capacity(v19, v34[0], v36);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v16);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v34) )
      std::wstring::_Deallocate_for_capacity(v23, v34[0], v36);
    v35 = 0LL;
    v36 = 7LL;
    LOWORD(v34[0]) = 0;
LABEL_22:
    std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v5);
  }
  return v5;
}
