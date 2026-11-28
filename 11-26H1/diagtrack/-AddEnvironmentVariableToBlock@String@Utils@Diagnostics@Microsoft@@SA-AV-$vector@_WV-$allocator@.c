/*
 * XREFs of ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x18035936C
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1803596D8 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x1800719B0 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z @ 0x180359068 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXAEA_K@Z @ 0x18035917C (--$_Reallocate@$0A@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXAEA_K@Z.c)
 *     ??$copy@PEA_WV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@PEA_W0V10@@Z @ 0x180359214 (--$copy@PEA_WV-$back_insert_iterator@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@@std@@YA-AV-$b.c)
 *     ??$copy@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@V?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V10@@Z @ 0x180359288 (--$copy@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V-$back_insert_iterator@V-$vector@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock(
        __int64 *a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rcx
  bool v8; // dl
  bool i; // zf
  unsigned int v10; // r13d
  __int64 *v11; // rcx
  __int64 v12; // rsi
  __int64 *v13; // rdx
  wchar_t *v14; // r14
  int v15; // eax
  int v16; // eax
  char *v17; // rcx
  _WORD *v18; // r12
  _WORD *v19; // rdx
  _WORD *v20; // rdx
  _WORD *v21; // rdx
  _WORD *v22; // rdx
  _WORD *v23; // rdx
  __int64 v25; // [rsp+28h] [rbp-18h]
  __int64 v26; // [rsp+30h] [rbp-10h]
  __int64 *v27; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 *v29; // [rsp+88h] [rbp+48h] BYREF
  __int16 **v30; // [rsp+98h] [rbp+58h]

  v30 = (__int16 **)a4;
  if ( !a2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x818,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80070057LL,
      0);
  LODWORD(v7) = 0;
  v8 = *a2 == 0;
  for ( i = a2[1] == 0; !v8 || !i; i = a2[v7 + 1] == 0 )
  {
    v7 = (unsigned int)(v7 + 1);
    v8 = a2[v7] == 0;
  }
  v10 = v7 + 2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v26 = (unsigned int)(v7 + 2);
  v25 = *(_QWORD *)(a4 + 8);
  v11 = (__int64 *)(*(_QWORD *)(a3 + 8) + v25 + 2 + v26);
  v29 = v11;
  if ( v11 )
  {
    if ( (unsigned __int64)v11 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength();
    std::vector<wchar_t>::_Reallocate<0>(a1, (unsigned __int64 *)&v29);
  }
  LODWORD(v12) = 0;
  while ( (unsigned int)v12 < v10 )
  {
    v13 = (__int64 *)(2LL * (unsigned int)v12);
    v29 = v13;
    v14 = (_WORD *)((char *)a2 + (_QWORD)v13);
    if ( (_WORD *)((char *)a2 + (_QWORD)v13) )
    {
      v15 = wcsnlen(v14, v10 - (unsigned int)v12);
      v13 = v29;
    }
    else
    {
      v15 = 0;
    }
    v16 = v15 + 1;
    if ( v16 == 1 )
      break;
    v17 = (char *)v14;
    v12 = (unsigned int)(v16 + v12);
    v18 = &a2[v12];
    if ( v14 != v18 )
    {
      do
      {
        if ( *(_WORD *)v17 == 61 )
          break;
        v17 += 2;
      }
      while ( v17 != (char *)v18 );
    }
    if ( std::_Traits_compare<std::char_traits<wchar_t>>(
           v14,
           (unsigned int)((v17 - (char *)v13 - (__int64)a2) >> 1),
           *(const wchar_t **)a3,
           _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]) > 0 )
    {
      std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
        &v29,
        *(__int16 **)a3,
        (__int16 *)(*(_QWORD *)a3 + 2LL * *(_QWORD *)(a3 + 8)),
        a1);
      LOWORD(v29) = 61;
      v19 = (_WORD *)a1[1];
      if ( v19 == (_WORD *)a1[2] )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>(a1, (__int64)v19, (__int16 *)&v29);
      }
      else
      {
        *v19 = 61;
        a1[1] += 2LL;
      }
      std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
        &v29,
        *v30,
        &(*v30)[v25],
        a1);
      LOWORD(v29) = 0;
      v20 = (_WORD *)a1[1];
      if ( v20 == (_WORD *)a1[2] )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>(a1, (__int64)v20, (__int16 *)&v29);
      }
      else
      {
        *v20 = 0;
        a1[1] += 2LL;
      }
      std::copy<wchar_t *,std::back_insert_iterator<std::vector<wchar_t>>>(&v29, (__int16 *)v14, &a2[v26], a1);
      return a1;
    }
    std::copy<wchar_t *,std::back_insert_iterator<std::vector<wchar_t>>>(&v27, (__int16 *)v14, &a2[v12], a1);
  }
  std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
    &v29,
    *(__int16 **)a3,
    (__int16 *)(*(_QWORD *)a3 + 2LL * *(_QWORD *)(a3 + 8)),
    a1);
  LOWORD(v29) = 61;
  v21 = (_WORD *)a1[1];
  if ( v21 == (_WORD *)a1[2] )
  {
    std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>(a1, (__int64)v21, (__int16 *)&v29);
  }
  else
  {
    *v21 = 61;
    a1[1] += 2LL;
  }
  std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
    &v29,
    *v30,
    &(*v30)[v25],
    a1);
  LOWORD(v29) = 0;
  v22 = (_WORD *)a1[1];
  if ( v22 == (_WORD *)a1[2] )
  {
    std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>(a1, (__int64)v22, (__int16 *)&v29);
  }
  else
  {
    *v22 = 0;
    a1[1] += 2LL;
  }
  LOWORD(v29) = 0;
  v23 = (_WORD *)a1[1];
  if ( v23 == (_WORD *)a1[2] )
  {
    std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>(a1, (__int64)v23, (__int16 *)&v29);
  }
  else
  {
    *v23 = 0;
    a1[1] += 2LL;
  }
  return a1;
}
