/*
 * XREFs of ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18043EAFC
 * Callers:
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x18043E48C (-AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EE468 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Find_lower_bound__GUID_ @ 0x18020A750 (std--_Tree_std--_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_--_2_--GuidLess_.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18022B0CC (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     atexit @ 0x1802334AC (atexit.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Lower_bound_duplicate__GUID_ @ 0x18043E2C0 (std--_Tree_std--_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_--__ea_18043E2C0.c)
 *     std::map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool_____::_Try_emplace__GUID_const_&_ @ 0x18043E2F8 (std--map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_--_2_--GuidLess_std--allocator_std--.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall ShouldAllowUntrustedPreviewsForHandler(struct _GUID *a1)
{
  char v2; // bl
  _QWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  bool v6; // al
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 *v10[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h]
  unsigned int v12; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v13[80]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v14[264]; // [rsp+A8h] [rbp-60h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl);
  v2 = 0;
  if ( dword_1807660B8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_1807660B8);
    if ( dword_1807660B8 == -1 )
    {
      v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
      *v3 = v3;
      v3[1] = v3;
      v3[2] = v3;
      *((_WORD *)v3 + 12) = 257;
      qword_1807660C0 = (__int64)v3;
      atexit(ShouldAllowUntrustedPreviewsForHandler_::_2_::_dynamic_atexit_destructor_for__cache__);
      Init_thread_footer(&dword_1807660B8);
    }
  }
  AcquireSRWLockShared(&stru_180763C50);
  std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Find_lower_bound__GUID_(
    v4,
    v10,
    a1);
  v6 = std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Lower_bound_duplicate__GUID_(
         v5,
         v11,
         a1);
  v7 = qword_1807660C0;
  if ( v6 )
    v7 = v11;
  if ( v7 == qword_1807660C0 )
  {
    ReleaseSRWLockShared(&stru_180763C50);
    memset_0(v13, 0, 0x4EuLL);
    if ( (int)SHStringFromGUIDW(a1, v13, 39LL) >= 0 )
    {
      memset_0(v14, 0, 0x208uLL);
      if ( (int)StringCchPrintfW(v14, 260LL, L"%ws%ws", L"CLSID\\", v13) >= 0 )
      {
        v12 = 0;
        SHRegGetDWORDWithDefault(HKEY_CLASSES_ROOT, v14, L"AutomaticallyPreviewUntrustedFiles", 0, &v12);
        v2 = v12 == 1;
      }
    }
    AcquireSRWLockExclusive(&stru_180763C50);
    *(_BYTE *)(*(_QWORD *)std::map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool_____::_Try_emplace__GUID_const___(
                            v8,
                            (__int64)v10,
                            a1)
             + 44LL) = v2;
    ReleaseSRWLockExclusive(&stru_180763C50);
  }
  else
  {
    v2 = *(_BYTE *)(v7 + 44);
    ReleaseSRWLockShared(&stru_180763C50);
  }
  return v2;
}
