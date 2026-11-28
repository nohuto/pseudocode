/*
 * XREFs of ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_NAEBU_GUID@@0@Z @ 0x18039BBE8
 * Callers:
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z @ 0x180398EBC (--$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_a6cf6a673484732d713ad8e6af2c846f_____lambda_a6cf6a673484732d713ad8e6af2c846f__const_&_ @ 0x180398BCC (Microsoft--WRL--Details--Make_LambdaHelpers--CLambda__lambda_a6cf6a673484732d713ad8e6af2c846f___.c)
 *     Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b_____lambda_f5f1b0bddc1351bc23840afa8aa5e32b__const_&_ @ 0x180398C60 (Microsoft--WRL--Details--Make_LambdaHelpers--CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___.c)
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x18039AC9C (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserOobeHostAppManager::RuntimeClassInitialize(
        UserOobeHostAppManager *this,
        const unsigned __int16 *a2,
        char a3,
        struct _GUID *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  UserOobeHostAppManager *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = (UserOobeHostAppManager *)a4;
  *((_BYTE *)this + 200) = a3;
  v5 = CXHHostAppManagerBase::Initialize(this, &stru_18045A770, a3, a2, L"Windows.Internal.ShellExperience.OOBE");
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 788LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)v5);
    return v5;
  }
  v12 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b_____lambda_f5f1b0bddc1351bc23840afa8aa5e32b__const___(
    &v11,
    &v12);
  v8 = v11;
  *((_QWORD *)this + 23) = v11;
  v5 = v8 == 0 ? 0x8007000E : 0;
  if ( !v8 )
  {
    v6 = 798LL;
    goto LABEL_3;
  }
  v12 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_a6cf6a673484732d713ad8e6af2c846f_____lambda_a6cf6a673484732d713ad8e6af2c846f__const___(
    &v11,
    &v12);
  v9 = v11;
  *((_QWORD *)this + 24) = v11;
  v5 = v9 == 0 ? 0x8007000E : 0;
  if ( !v9 )
  {
    v6 = 804LL;
    goto LABEL_3;
  }
  return 0LL;
}
