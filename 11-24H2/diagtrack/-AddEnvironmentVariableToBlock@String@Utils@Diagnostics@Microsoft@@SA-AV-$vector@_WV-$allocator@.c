/*
 * XREFs of ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x1803447D8
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180344B40 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x18009D450 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z @ 0x180344528 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXAEA_K@Z @ 0x18034460C (--$_Reallocate@$0A@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXAEA_K@Z.c)
 *     ??$copy@PEA_WV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@PEA_W0V10@@Z @ 0x180344680 (--$copy@PEA_WV-$back_insert_iterator@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@@std@@YA-AV-$b.c)
 *     ??$copy@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@V?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V10@@Z @ 0x1803446F4 (--$copy@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V-$back_insert_iterator@V-$vector@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock(
        __int64 a1,
        char *a2,
        unsigned __int16 **a3,
        __int64 a4)
{
  __int64 v7; // rcx
  bool v8; // dl
  bool i; // zf
  unsigned int v10; // r12d
  unsigned __int16 *v11; // r13
  __int64 v12; // rsi
  __int64 v13; // rdx
  wchar_t *v14; // r14
  int v15; // eax
  int v16; // eax
  wchar_t *v17; // rcx
  wchar_t *v18; // r11
  _WORD *v19; // r11
  _BYTE *v20; // rdx
  _BYTE *v21; // rdx
  _BYTE *v22; // rdx
  _BYTE *v23; // rdx
  _BYTE *v24; // rdx
  __int64 v26; // [rsp+28h] [rbp-18h]
  __int64 v27; // [rsp+30h] [rbp-10h]
  __int64 v28; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v30; // [rsp+88h] [rbp+48h] BYREF
  _WORD **v31; // [rsp+98h] [rbp+58h]

  v31 = (_WORD **)a4;
  if ( !a2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2074LL,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80070057LL,
      0);
  LODWORD(v7) = 0;
  v8 = *(_WORD *)a2 == 0;
  for ( i = *((_WORD *)a2 + 1) == 0; !v8 || !i; i = *(_WORD *)&a2[2 * v7 + 2] == 0 )
  {
    v7 = (unsigned int)(v7 + 1);
    v8 = *(_WORD *)&a2[2 * v7] == 0;
  }
  v10 = v7 + 2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v11 = a3[1];
  v26 = *(_QWORD *)(a4 + 8);
  v27 = (unsigned int)(v7 + 2);
  v30 = (__int64)v11 + v26 + v27 + 2;
  if ( v30 )
  {
    if ( (unsigned __int64)v11 + v26 + v27 + 2 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<wchar_t>::_Reallocate<0>(a1, (unsigned __int64 *)&v30);
  }
  LODWORD(v12) = 0;
  while ( (unsigned int)v12 < v10 )
  {
    v13 = 2LL * (unsigned int)v12;
    v30 = v13;
    v14 = (wchar_t *)&a2[v13];
    if ( &a2[v13] )
    {
      v15 = wcsnlen(v14, v10 - (unsigned int)v12);
      v13 = v30;
    }
    else
    {
      v15 = 0;
    }
    v16 = v15 + 1;
    if ( v16 == 1 )
      break;
    v17 = v14;
    v12 = (unsigned int)(v16 + v12);
    v18 = (wchar_t *)&a2[2 * v12];
    if ( v14 != v18 )
    {
      do
      {
        if ( *v17 == 61 )
          break;
        ++v17;
      }
      while ( v17 != v18 );
    }
    if ( (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                (__int64)v14,
                (unsigned int)(((char *)v17 - v13 - a2) >> 1),
                *a3,
                _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]) > 0 )
    {
      std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
        &v30,
        *a3,
        &(*a3)[(_QWORD)v11],
        a1);
      LOWORD(v30) = 61;
      v20 = *(_BYTE **)(a1 + 8);
      if ( v20 == *(_BYTE **)(a1 + 16) )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v20, &v30);
      }
      else
      {
        *(_WORD *)v20 = 61;
        *(_QWORD *)(a1 + 8) += 2LL;
      }
      std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
        &v30,
        *v31,
        &(*v31)[v26],
        a1);
      LOWORD(v30) = 0;
      v21 = *(_BYTE **)(a1 + 8);
      if ( v21 == *(_BYTE **)(a1 + 16) )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v21, &v30);
      }
      else
      {
        *(_WORD *)v21 = 0;
        *(_QWORD *)(a1 + 8) += 2LL;
      }
      std::copy<wchar_t *,std::back_insert_iterator<std::vector<wchar_t>>>(&v30, v14, &a2[2 * v27], a1);
      return a1;
    }
    std::copy<wchar_t *,std::back_insert_iterator<std::vector<wchar_t>>>(&v28, v14, v19, a1);
  }
  std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
    &v30,
    *a3,
    &(*a3)[(_QWORD)v11],
    a1);
  LOWORD(v30) = 61;
  v22 = *(_BYTE **)(a1 + 8);
  if ( v22 == *(_BYTE **)(a1 + 16) )
  {
    std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v22, &v30);
  }
  else
  {
    *(_WORD *)v22 = 61;
    *(_QWORD *)(a1 + 8) += 2LL;
  }
  std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
    &v30,
    *v31,
    &(*v31)[v26],
    a1);
  LOWORD(v30) = 0;
  v23 = *(_BYTE **)(a1 + 8);
  if ( v23 == *(_BYTE **)(a1 + 16) )
  {
    std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v23, &v30);
  }
  else
  {
    *(_WORD *)v23 = 0;
    *(_QWORD *)(a1 + 8) += 2LL;
  }
  LOWORD(v30) = 0;
  v24 = *(_BYTE **)(a1 + 8);
  if ( v24 == *(_BYTE **)(a1 + 16) )
  {
    std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v24, &v30);
  }
  else
  {
    *(_WORD *)v24 = 0;
    *(_QWORD *)(a1 + 8) += 2LL;
  }
  return a1;
}
