/*
 * XREFs of _anonymous_namespace_::CreateAndInitializeAutoComplete
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$query@UIAutoCompletePriv@@@?$com_ptr_t@UIAutoComplete2@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAutoCompletePriv@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::details::UpdateAutoCompleteFlags
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_0551c57716c3527e95c5d6c4c246728f_::operator()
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
  __int64 v9; // r14
  unsigned int v10; // ebx
  HRESULT v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  LPVOID *v18[3]; // [rsp+38h] [rbp-48h] BYREF
  int v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( a5 )
  {
    *a5 = 0LL;
  }
  v19 = 0;
  updated = anonymous_namespace_::details::UpdateAutoCompleteFlags(a1, &v19);
  LODWORD(v20) = v19;
  v19 = 23;
  v22 = 0LL;
  v18[0] = (LPVOID *)&v22;
  v18[1] = (LPVOID *)&v19;
  v18[2] = (LPVOID *)&v20;
  lambda_0551c57716c3527e95c5d6c4c246728f_::operator()(v18);
  v9 = v22;
  v22 = 0LL;
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v22);
  v17 = v9;
  if ( v9 )
  {
    ppv = 0LL;
    v11 = CoCreateInstance(&CLSID_AutoComplete, 0LL, 1u, &GUID_eac04bc0_3791_11d2_bb95_0060977b464c, &ppv);
    v10 = v11;
    if ( v11 >= 0 )
    {
      if ( SHPinDllOfCLSID((__int64)&CLSID_ACListISF) && SHPinDllOfCLSID((__int64)&CLSID_AutoComplete) )
      {
        wil::com_ptr_t<IAutoComplete2,wil::err_exception_policy>::query<IAutoCompletePriv>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&ppv,
          &v20);
        if ( v20 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, a1);
          if ( a3 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
            (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v20 + 24LL))(v20, L"AutoComplete");
            if ( !a4 )
            {
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 48LL))(v20, 1LL);
            }
          }
          if ( a5 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
            v14 = v20;
            if ( v20 )
            {
              *a5 = v20;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
            }
            else
            {
              *a5 = 0LL;
            }
          }
        }
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v20);
        v15 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                a1,
                v9,
                0LL,
                0LL);
        v10 = v15;
        if ( v15 >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, updated);
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
          v10 = 0;
          goto LABEL_22;
        }
        v12 = (unsigned int)v15;
        v13 = 280LL;
      }
      else
      {
        v10 = -2147467259;
        v12 = 2147500037LL;
        v13 = 256LL;
      }
    }
    else
    {
      v12 = (unsigned int)v11;
      v13 = 255LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v13, (__int64)"shell\\shell32\\rundlg.cpp", (const char *)v12);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
    goto LABEL_22;
  }
  v10 = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, 250LL, (__int64)"shell\\shell32\\rundlg.cpp", (const char *)0x8007000ELL);
LABEL_22:
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v17);
  return v10;
}
