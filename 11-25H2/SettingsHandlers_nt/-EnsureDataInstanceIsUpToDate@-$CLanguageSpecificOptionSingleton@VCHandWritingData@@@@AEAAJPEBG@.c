/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x18014EC18
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x18014EFDC (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x18014F054 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18009135C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ??$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@Z @ 0x18014D250 (--$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee0715.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x180150BC4 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x180152820 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(
        __int64 a1,
        _WORD *a2)
{
  __int64 v3; // rdx
  wil *v4; // rcx
  __int64 v5; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v6; // r9
  char v7; // r14
  int v8; // eax
  int v9; // edi
  unsigned int v10; // ebx
  bool v11; // r15
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+30h]
  struct _WNF_STATE_NAME v15; // [rsp+70h] [rbp+38h] BYREF
  _WORD *v16; // [rsp+78h] [rbp+40h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+48h] BYREF
  RTL_SRWLOCK *v18; // [rsp+88h] [rbp+50h] BYREF

  v16 = a2;
  wil::AcquireSRWLockExclusive(&v18, (RTL_SRWLOCK *)(a1 + 240));
  if ( std::wstring::_Equal((_QWORD *)(a1 + 264), v16) )
  {
    v7 = 0;
  }
  else
  {
    v7 = 1;
    v13[0] = a1;
    v13[1] = &v16;
    wil::ResultFromException<_lambda_ee07155c43ea4e9f2bc9c10769ab8655_>(v13, v3, v5);
  }
  v17 = 0;
  LOBYTE(v15.Data[0]) = 0;
  v8 = wil::wnf_query_nothrow(v4, &v15, (bool *)&v17, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v9 = 0;
    v10 = v17;
    v11 = *(_DWORD *)(a1 + 296) < v17;
    if ( !*(_QWORD *)(a1 + 248) || v7 || *(_DWORD *)(a1 + 296) < v17 )
    {
      v9 = CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData(a1);
      if ( v9 >= 0 && v11 )
        *(_DWORD *)(a1 + 296) = v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
  return (unsigned int)v9;
}
