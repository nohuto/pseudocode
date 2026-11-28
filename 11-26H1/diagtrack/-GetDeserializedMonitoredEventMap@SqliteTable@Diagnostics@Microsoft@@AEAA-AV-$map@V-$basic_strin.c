/*
 * XREFs of ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801176C8
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1801167FC (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KAEAK@Z @ 0x180104C5C (-DeserializeString@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@st.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117940 (--0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180144554 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_180144554.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::ReentrancyInfo *__fastcall Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
        __int64 a1,
        Microsoft::Diagnostics::ReentrancyInfo *a2,
        __m128i *a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // r12d
  __int64 v8; // r13
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // r14
  unsigned __int64 v11; // rdx
  int v12; // ebx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  unsigned __int64 v15; // [rsp+20h] [rbp-89h] BYREF
  int v16; // [rsp+28h] [rbp-81h]
  unsigned int v17; // [rsp+2Ch] [rbp-7Dh]
  __m128i v18; // [rsp+30h] [rbp-79h]
  _QWORD v19[3]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v20; // [rsp+58h] [rbp-51h] BYREF
  __int64 v21; // [rsp+68h] [rbp-41h] BYREF
  char v22[16]; // [rsp+78h] [rbp-31h] BYREF
  _QWORD v23[5]; // [rsp+88h] [rbp-21h] BYREF
  _OWORD v24[2]; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v19[2] = a2;
  Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo(a2);
  v16 = 1;
  v5 = 0;
  v6 = a3->m128i_i32[0];
  if ( a3->m128i_i32[0] )
  {
    v18 = *a3;
    v8 = v18.m128i_i64[1];
    while ( 1 )
    {
      if ( v5 >= v18.m128i_i32[0] )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x187,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v15);
      v9 = retaddr;
      if ( v18.m128i_i32[0] - v5 < 4 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x18E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v15);
      v10 = v5;
      if ( v18.m128i_i64[0] < (unsigned __int64)v5 )
        break;
      if ( v18.m128i_i64[0] - (unsigned __int64)v5 < 4 )
        break;
      gsl::details::extent_type<-1>::extent_type<-1>(&v20, 4LL);
      v11 = 4LL;
      if ( v20 != 4 )
        break;
LABEL_12:
      v17 = *(_DWORD *)(v10 + v8);
      v10 = v5 + 4;
      v9 = (wil::details::in1diag3 *)a3->m128i_i64[0];
      if ( (unsigned int)v10 >= (unsigned int)a3->m128i_i64[0] )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x187,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v15);
      if ( (int)v9 - (int)v10 < (unsigned int)v11 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x18E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v15);
      v5 += 4;
      if ( (unsigned __int64)v9 < (unsigned int)v10 )
        break;
      v9 = (wil::details::in1diag3 *)((char *)v9 - (unsigned int)v10);
      if ( (unsigned __int64)v9 < v11 )
        break;
      v15 = _mm_srli_si128(*a3, 8).m128i_u64[0];
      gsl::details::extent_type<-1>::extent_type<-1>(&v21, v11);
      if ( v21 != 4 )
        break;
      v12 = *(_DWORD *)(v15 + v10);
      LODWORD(v15) = v10 + 4;
      v24[0] = *a3;
      Microsoft::Diagnostics::Utils::General::DeserializeString((__int64)v23, v24, v17, &v15);
      v13 = v23;
      if ( v23[3] > 0xFuLL )
        v13 = (_QWORD *)v23[0];
      v19[0] = v13;
      v19[1] = v23[2];
      v14 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v24, (__int64)v19);
      *(_DWORD *)(*(_QWORD *)std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring,>(a2, v22, v14) + 64LL) = v12;
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::string::_Tidy_deallocate(v23);
      v5 = v15;
      if ( (unsigned int)v15 >= v6 )
        goto LABEL_2;
    }
    _o_terminate(v9);
    __debugbreak();
    goto LABEL_12;
  }
LABEL_2:
  if ( v5 != v6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x387,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)0x8007006FLL,
      v15);
  return a2;
}
