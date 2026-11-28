/*
 * XREFs of ?UtilIsEdu@@YAJPEAK@Z @ 0x18017EBC4
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801C3998 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@Urelease_delete@tlx@@@utl@@QEAA@XZ @ 0x1801DB6C8 (--1-$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall UtilIsEdu(unsigned int *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int ActivationFactory; // eax
  __int64 v6; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  char v12; // [rsp+31h] [rbp-2Fh]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v10[0] = 0;
  v2 = RoInitialize(1LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15A0,
      (int)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v12 = 1;
  v11 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.System.Profile.EducationSettings", 0x28u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    RaiseException(v4, 1u, 0, 0LL);
    __debugbreak();
    goto LABEL_11;
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_fc53f0ef_4d3e_4e13_9b23_505f4d091e92, &v11);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
LABEL_11:
    v8 = 5545LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)ActivationFactory);
    utl::unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>::~unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>(&v11);
    RoUninitialize(v9);
    return v3;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 48LL))(v11, v10);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 5547LL;
    goto LABEL_13;
  }
  v6 = v11;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  *a1 = v10[0];
  RoUninitialize(v6);
  return 0LL;
}
