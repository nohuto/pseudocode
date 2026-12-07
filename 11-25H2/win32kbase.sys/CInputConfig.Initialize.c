/*
 * XREFs of ?Initialize@CInputConfig@@SAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ??0CInputConfig@@AEAA@XZ
 *     ?Initialize@CEResourceLock@@QEAA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     RegisterCoreMsgProviderPreferences
 */

__int64 __fastcall CInputConfig::Initialize(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  CInputConfig *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  CInputConfig *v6; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !CEResourceLock::Initialize((CEResourceLock *)(UserSessionState + 19832)) )
  {
    return 3221225495LL;
  }
  v3 = (CInputConfig *)Win32AllocPoolZInitImpl(256LL, 0x5E8uLL, 1231962991LL);
  v6 = v3 ? CInputConfig::CInputConfig(v3) : 0LL;
  *(_QWORD *)(W32GetUserSessionState(v5, v4) + 19824) = v6;
  if ( !v6 )
  {
    return 3221225495LL;
  }
  RegisterCoreMsgProviderPreferences(
    6LL,
    0LL,
    1u,
    0LL,
    (__int64)lambda_ebe346d30a668a9733c532f644f5367b_::_lambda_invoker_cdecl_);
  return 0LL;
}
