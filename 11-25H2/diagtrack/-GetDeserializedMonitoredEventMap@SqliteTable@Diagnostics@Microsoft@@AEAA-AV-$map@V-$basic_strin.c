/*
 * XREFs of ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180016E44
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180017500 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KAEAK@Z @ 0x18001462C (-DeserializeString@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@st.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8450 (--0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180176FE0 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180176FF0 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801850F0 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_1801850F0.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::ReentrancyInfo *__fastcall Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
        __int64 a1,
        Microsoft::Diagnostics::ReentrancyInfo *a2,
        __m128i *a3)
{
  unsigned int v5; // ebx
  bool v6; // zf
  __m128i v8; // xmm0
  __int64 v9; // r13
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // r14
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15[2]; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-81h]
  __m128i v17; // [rsp+30h] [rbp-79h]
  __m128i v18; // [rsp+40h] [rbp-69h] BYREF
  __m128i v19; // [rsp+50h] [rbp-59h]
  Microsoft::Diagnostics::ReentrancyInfo *v20; // [rsp+60h] [rbp-49h]
  __int64 v21; // [rsp+68h] [rbp-41h] BYREF
  __int64 v22; // [rsp+78h] [rbp-31h] BYREF
  char v23[16]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v24[4]; // [rsp+98h] [rbp-11h] BYREF
  _QWORD v25[4]; // [rsp+B8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v20 = a2;
  Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo(a2);
  v15[1] = 1;
  v5 = 0;
  v6 = a3->m128i_i32[0] == 0;
  if ( a3->m128i_i32[0] )
  {
    v8 = *a3;
    v17 = *a3;
    v9 = v17.m128i_i64[1];
    while ( 1 )
    {
      if ( v5 >= v17.m128i_i32[0] )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x187,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v15[0]);
      v10 = retaddr;
      if ( v17.m128i_i32[0] - v5 < 4 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x18E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v15[0]);
      v11 = v5;
      if ( v17.m128i_i64[0] < (unsigned __int64)v5 )
        break;
      if ( v17.m128i_i64[0] - (unsigned __int64)v5 < 4 )
        break;
      gsl::details::extent_type<-1>::extent_type<-1>(&v21, 4LL);
      if ( v21 != 4 )
        break;
      v16 = *(_DWORD *)(v5 + v9);
      v11 = v5 + 4;
      v8 = *a3;
      v10 = (wil::details::in1diag3 *)a3->m128i_i64[0];
      if ( (unsigned int)v11 >= (unsigned int)a3->m128i_i64[0] )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x187,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v15[0]);
      if ( (unsigned int)((_DWORD)v10 - v11) < 4 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x18E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v15[0]);
      if ( (unsigned __int64)v10 < (unsigned int)v11 )
        break;
      v10 = (wil::details::in1diag3 *)((char *)v10 - (unsigned int)v11);
      if ( (unsigned __int64)v10 < 4 )
        break;
LABEL_16:
      v8 = _mm_srli_si128(v8, 8);
      gsl::details::extent_type<-1>::extent_type<-1>(&v22, 4LL);
      if ( v22 != 4 )
        break;
      v12 = *(_DWORD *)(v8.m128i_i64[0] + v11);
      v15[0] = v11 + 4;
      v18 = *a3;
      Microsoft::Diagnostics::Utils::General::DeserializeString((__int64)v24, &v18, v16, v15);
      v19.m128i_i64[0] = std::_String_val<std::_Simple_types<char>>::_Myptr(v24);
      v19.m128i_i64[1] = v24[2];
      v8 = v19;
      v18 = v19;
      v13 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v25, &v18);
      *(_DWORD *)(*(_QWORD *)std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring,>(a2, v23, v13) + 64LL) = v12;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v25) )
        std::wstring::_Deallocate_for_capacity(v14, v25[0], v25[3]);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v24) )
        std::string::_Deallocate_for_capacity(v24, v24[0], v24[3]);
      v5 = v15[0];
      if ( v15[0] >= (unsigned __int32)a3->m128i_i32[0] )
      {
        v6 = v15[0] == a3->m128i_i32[0];
        goto LABEL_2;
      }
    }
    _o_terminate(v10);
    __debugbreak();
    goto LABEL_16;
  }
LABEL_2:
  if ( !v6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x387,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)0x8007006FLL,
      v15[0]);
  return a2;
}
