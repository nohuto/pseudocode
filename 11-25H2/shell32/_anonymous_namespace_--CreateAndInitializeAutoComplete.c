/*
 * XREFs of _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x1802B570C
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD8F0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$query@UIAutoCompletePriv@@@?$com_ptr_t@UIAutoComplete2@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAutoCompletePriv@@Uerr_exception_policy@wil@@@1@XZ @ 0x1802B33BC (--$query@UIAutoCompletePriv@@@-$com_ptr_t@UIAutoComplete2@@Uerr_exception_policy@wil@@@wil@@QEBA.c)
 *     _lambda_f60fd054c11727464d2fdf7de7268328_::_lambda_f60fd054c11727464d2fdf7de7268328_ @ 0x1802B3B78 (_lambda_f60fd054c11727464d2fdf7de7268328_--_lambda_f60fd054c11727464d2fdf7de7268328_.c)
 *     _lambda_18400489fc39e65809c63b093dc499a0_::operator() @ 0x1802B4A60 (_lambda_18400489fc39e65809c63b093dc499a0_--operator().c)
 *     _anonymous_namespace_::details::UpdateAutoCompleteFlags @ 0x1802BB9C0 (_anonymous_namespace_--details--UpdateAutoCompleteFlags.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BC3B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall anonymous_namespace_::CreateAndInitializeAutoComplete(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _QWORD *a5)
{
  unsigned int updated; // r13d
  LPVOID **v9; // rax
  __int64 v10; // r12
  unsigned int v11; // ebx
  HRESULT v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-48h] BYREF
  int v20; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( a5 )
    *a5 = 0LL;
  v20 = 0;
  updated = anonymous_namespace_::details::UpdateAutoCompleteFlags(a1, &v20);
  LODWORD(v21) = 23;
  v23 = 0LL;
  v9 = (LPVOID **)lambda_f60fd054c11727464d2fdf7de7268328_::_lambda_f60fd054c11727464d2fdf7de7268328_(
                    v19,
                    (__int64)&v23,
                    (__int64)&v21,
                    (__int64)&v20);
  lambda_18400489fc39e65809c63b093dc499a0_::operator()(v9);
  v10 = v23;
  v23 = 0LL;
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v23);
  v18 = v10;
  if ( v10 )
  {
    ppv = 0LL;
    v12 = CoCreateInstance(&CLSID_AutoComplete, 0LL, 1u, &GUID_eac04bc0_3791_11d2_bb95_0060977b464c, &ppv);
    v11 = v12;
    if ( v12 >= 0 )
    {
      if ( SHPinDllOfCLSID(&CLSID_ACListISF) && SHPinDllOfCLSID(&CLSID_AutoComplete) )
      {
        wil::com_ptr_t<IAutoComplete2,wil::err_exception_policy>::query<IAutoCompletePriv>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&ppv,
          &v21);
        if ( v21 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 40LL))(v21, a1);
          if ( a3 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
            (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v21 + 24LL))(v21, L"AutoComplete");
            if ( !a4 )
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 48LL))(v21, 1LL);
          }
          if ( a5 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
            v15 = v21;
            if ( v21 )
            {
              *a5 = v21;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
            }
            else
            {
              *a5 = 0LL;
            }
          }
        }
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v21);
        v16 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                a1,
                v10,
                0LL,
                0LL);
        v11 = v16;
        if ( v16 >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, updated);
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
          v11 = 0;
          goto LABEL_22;
        }
        v13 = (unsigned int)v16;
        v14 = 279LL;
      }
      else
      {
        v11 = -2147467259;
        v13 = 2147500037LL;
        v14 = 255LL;
      }
    }
    else
    {
      v13 = (unsigned int)v12;
      v14 = 254LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v14, (int)"shell\\shell32\\rundlg.cpp", (const char *)v13);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
    goto LABEL_22;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF9,
    (int)"shell\\shell32\\rundlg.cpp",
    (const char *)0x8007000ELL);
LABEL_22:
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v18);
  return v11;
}
