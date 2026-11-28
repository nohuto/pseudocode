/*
 * XREFs of ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x180029CA8
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180029558 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$_Assign_counted_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@_K@Z @ 0x18002BDD4 (--$_Assign_counted_range@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18002F634 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800BA6C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800BA6C8.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180108E54 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801977A4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18023ACB0 (--$_Integral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  __int64 i; // rdi
  __int64 v7; // rax
  _QWORD *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // rcx
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // r9d
  _QWORD *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v24; // rdx
  DWORD dwOptions; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsa; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsb; // [rsp+20h] [rbp-E0h]
  int v28[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __m128i v31; // [rsp+60h] [rbp-A0h] BYREF
  int v32[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+88h] [rbp-78h]
  int v34[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h]
  int v36[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-58h]
  _QWORD v38[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v40; // [rsp+C8h] [rbp-38h]
  _OWORD v41[2]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD Src[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v43[32]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *(__m128i *)v28 = *a2;
  v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(-2147483646LL, v28, 0LL);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024894 )
  {
    v29 = 0LL;
    v30 = 0LL;
    if ( &v29 != (__int128 *)(a3 + 16) )
      std::vector<std::pair<std::wstring,unsigned long>>::_Assign_counted_range<std::pair<std::wstring,unsigned long> *>(
        &v29,
        *(_QWORD *)(a3 + 16),
        0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a3 + 24) - *(_QWORD *)(a3 + 16)) >> 3));
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v29 + 1) - v29) >> 3) )
      {
        *(_QWORD *)v28 = L"InputCount";
        *(_QWORD *)&v28[2] = std::_WChar_traits<wchar_t>::length(L"InputCount");
        v31 = *a2;
        v21 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__int64)&v31,
                v28,
                *(_DWORD *)a3,
                0);
        v5 = v21;
        if ( v21 >= 0 )
        {
          *(_QWORD *)v28 = L"SlotCount";
          *(_QWORD *)&v28[2] = std::_WChar_traits<wchar_t>::length(L"SlotCount");
          v31 = *a2;
          v21 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__int64)&v31,
                  v28,
                  -858993459 * (unsigned int)((__int64)(*((_QWORD *)&v29 + 1) - v29) >> 3),
                  0);
          v5 = v21;
          if ( v21 >= 0 )
          {
            v5 = 0;
            goto LABEL_18;
          }
          v22 = 72LL;
        }
        else
        {
          v22 = 71LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)(unsigned int)v21,
          dwOptionsb);
        goto LABEL_18;
      }
      std::_Integral_to_string<wchar_t,unsigned long>(v43, (unsigned int)i);
      memset(Src, 0, sizeof(Src));
      std::wstring::_Construct<1,wchar_t *>(Src, a2->m128i_i64[0], _mm_srli_si128(*a2, 8).m128i_u64[0]);
      v7 = std::wstring::append(Src, L"\\");
      memset(v41, 0, sizeof(v41));
      std::wstring::_Take_contents(v41, v7);
      std::operator+<wchar_t>(v38, v41, v43);
      std::wstring::_Tidy_deallocate(v41);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(v43);
      v8 = (_QWORD *)(v29 + 40 * i);
      if ( v8[3] > 7uLL )
        v8 = (_QWORD *)*v8;
      v9 = std::_WChar_traits<wchar_t>::length(v8);
      v10 = std::_WChar_traits<wchar_t>::length(L"Name", v9);
      v14 = v38;
      if ( v40 > 7 )
        v14 = (_QWORD *)v38[0];
      *(_QWORD *)v32 = v12;
      v33 = v11;
      *(_QWORD *)v34 = v13;
      v35 = v10;
      *(_QWORD *)v36 = v14;
      v37 = v39;
      v15 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v36, (int)v34, (int)v32, 0);
      v5 = v15;
      if ( v15 < 0 )
      {
        v24 = 67LL;
        goto LABEL_23;
      }
      v17 = std::_WChar_traits<wchar_t>::length(L"Value", L"Value", v16, *(unsigned int *)(v29 + 40 * i + 32));
      v20 = v38;
      if ( v40 > 7 )
        v20 = (_QWORD *)v38[0];
      v31.m128i_i64[0] = v18;
      v31.m128i_i64[1] = v17;
      *(_QWORD *)v28 = v20;
      *(_QWORD *)&v28[2] = v39;
      v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v28, &v31, v19, 0);
      v5 = v15;
      if ( v15 < 0 )
        break;
      std::wstring::_Tidy_deallocate(v38);
    }
    v24 = 68LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v15,
      dwOptionsa);
    std::wstring::_Tidy_deallocate(v38);
LABEL_18:
    std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(&v29);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v5,
      dwOptions);
  }
  return v5;
}
