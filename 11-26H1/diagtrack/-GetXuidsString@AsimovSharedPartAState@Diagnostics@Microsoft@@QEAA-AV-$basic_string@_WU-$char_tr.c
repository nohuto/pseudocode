/*
 * XREFs of ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x1800B250C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator() @ 0x1800B416C (_Microsoft--Diagnostics--AsimovSharedPartAState--GetXuidsString_--_2_--_lambda_1_--operator().c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString(
        __int64 a1,
        __int64 a2,
        __int64 **a3,
        char a4,
        char a5,
        int a6)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  char v12; // al
  __int64 *v13; // r14
  __int64 *i; // rbx
  __int64 v16; // rcx
  __int64 *v17; // rax
  unsigned int j; // esi
  __int64 v19; // r8
  char v20; // [rsp+20h] [rbp-79h] BYREF
  _QWORD v21[2]; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-59h] BYREF
  char v23; // [rsp+50h] [rbp-49h]
  char v24; // [rsp+51h] [rbp-48h]
  int v25; // [rsp+54h] [rbp-45h]
  __int128 v26; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v27[16]; // [rsp+70h] [rbp-29h] BYREF
  _OWORD v28[2]; // [rsp+80h] [rbp-19h] BYREF
  int v29; // [rsp+A0h] [rbp+7h]
  __int64 v30; // [rsp+A8h] [rbp+Fh]

  v21[0] = a2;
  memset(v28, 0, sizeof(v28));
  v9 = std::_WChar_traits<wchar_t>::length(&Src);
  std::wstring::_Construct<1,wchar_t *>(v28, v10, v9);
  v29 = 0x200000;
  v30 = 0LL;
  v20 = 1;
  if ( a4
    || (v11 = (*(_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v21, 0LL) & 0x1000) == 0,
        v12 = 0,
        v11) )
  {
    v12 = 1;
  }
  v22[0] = v28;
  v22[1] = &v20;
  v23 = v12;
  v24 = a5;
  v25 = a6;
  v13 = a3[1];
  for ( i = *a3; i != v13; i += 5 )
  {
    v16 = i[2];
    if ( v16 )
    {
      v17 = i;
      if ( (unsigned __int64)i[3] > 7 )
        v17 = (__int64 *)*i;
      v21[0] = v17;
      v21[1] = v16;
      Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator()(v22, v21, 0LL);
      for ( j = 0; j < *((_DWORD *)i + 8); ++j )
      {
        v26 = *(_OWORD *)std::wstring::operator std::wstring_view(i, v27);
        LOBYTE(v19) = 1;
        Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator()(v22, &v26, v19);
      }
    }
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  std::wstring::_Take_contents(a2, v28);
  std::wstring::_Tidy_deallocate(v28);
  return a2;
}
