/*
 * XREFs of _Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator() @ 0x1800B416C
 * Callers:
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x1800B250C (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800C996C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180108940 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator()(
        __int64 a1,
        _OWORD *a2,
        char a3)
{
  void *v6; // rbx
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 *p_Src; // rax
  _BYTE *result; // rax
  void *v12; // rbx
  unsigned __int64 v13; // rdx
  const wchar_t *v14; // rcx
  __int64 v15; // rax
  wchar_t *v16; // rdx
  void *v17[2]; // [rsp+20h] [rbp-29h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-11h] BYREF
  __int128 Src; // [rsp+40h] [rbp-9h] BYREF
  __int128 v21; // [rsp+50h] [rbp+7h]
  _OWORD v22[2]; // [rsp+60h] [rbp+17h] BYREF

  LODWORD(v18) = 0;
  if ( !**(_BYTE **)(a1 + 8) )
    Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)a1, (void *)L",");
  if ( *(_BYTE *)(a1 + 16) )
  {
    v16 = L"s:";
    if ( !a3 )
      v16 = L"x:";
    Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)a1, v16);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 17) )
    {
      gslp::container_to_bytes<std::wstring_view>(v17, a2);
      v19 = *(unsigned int *)(a1 + 20);
      v18 = v19;
      v12 = v17[0];
      SpookyHash::Hash128((char *)v17[1], (unsigned __int64)v17[0], &v18, &v19);
      v13 = v18;
      if ( (unsigned __int64)v12 < 0x10 )
        v13 = v18 >> (63 - 4 * (unsigned __int8)v12);
      v6 = *(void **)a1;
      std::_Integral_to_string<wchar_t,unsigned __int64>(v22, v13);
      v14 = L"sd:";
      if ( !a3 )
        v14 = L"d:";
      std::_WChar_traits<wchar_t>::length(v14);
      v15 = std::wstring::insert(v22);
      Src = 0LL;
      v21 = 0LL;
      std::wstring::_Take_contents(&Src, v15);
      p_Src = &Src;
      if ( *((_QWORD *)&v21 + 1) > 7uLL )
        p_Src = (__int128 *)Src;
    }
    else
    {
      v6 = *(void **)a1;
      v7 = L"s:";
      if ( !a3 )
        v7 = L"x:";
      memset(v22, 0, sizeof(v22));
      v8 = std::_WChar_traits<wchar_t>::length(v7);
      std::wstring::_Construct<1,wchar_t *>(v22, v9, v8);
      *(_OWORD *)v17 = *a2;
      Src = 0LL;
      v21 = 0LL;
      std::wstring::_Take_contents(&Src, v22);
      LODWORD(v18) = 8;
      std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v17);
      p_Src = &Src;
      if ( *((_QWORD *)&v21 + 1) > 7uLL )
        p_Src = (__int128 *)Src;
    }
    v17[0] = p_Src;
    v17[1] = (void *)v21;
    Microsoft::Diagnostics::WideStringStream::AppendString(v6);
    std::wstring::_Tidy_deallocate(&Src);
    std::wstring::_Tidy_deallocate(v22);
  }
  result = *(_BYTE **)(a1 + 8);
  *result = 0;
  return result;
}
