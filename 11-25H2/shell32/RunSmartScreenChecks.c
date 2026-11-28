/*
 * XREFs of RunSmartScreenChecks @ 0x18045F710
 * Callers:
 *     _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator() @ 0x18045BF90 (_lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_--operator().c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18045FD44 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall RunSmartScreenChecks(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int i; // edi
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // [rsp+38h] [rbp-60h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl);
  *a7 = 0;
  v18 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a1 + 56))(a1, &v18);
  v12 = v11;
  if ( v11 >= 0 )
  {
    for ( i = 0; i < v18; ++i )
    {
      v15 = *a1;
      v19 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v15 + 64))(a1, i, &v19);
      v12 = v16;
      if ( v16 < 0 )
      {
        v17 = 1402LL;
        goto LABEL_11;
      }
      v16 = CheckSmartScreenWithAltFile(v19, a2, a3, a4, a5, a6);
      v12 = v16;
      if ( v16 < 0 )
      {
        v17 = 1404LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\shell32\\discimagemount.cpp",
          (const char *)(unsigned int)v16);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
        return v12;
      }
      ++*a7;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x575,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
}
