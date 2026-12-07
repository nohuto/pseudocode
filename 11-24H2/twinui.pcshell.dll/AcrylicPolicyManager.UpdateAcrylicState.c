/*
 * XREFs of ?UpdateAcrylicState@AcrylicPolicyManager@@AEAAJ_N@Z
 * Callers:
 *     ?OnBatterySaverStateChanged@AcrylicPolicyManager@@UEAAJ_N@Z
 *     ?OnCompositionCapabilitiesChanged@AcrylicPolicyManager@@UEAAJXZ
 *     ?OnMessage@AcrylicPolicyManager@@UEAAJI_K_J@Z
 *     ?SubscribeToServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 *     wistd::__function::__func__lambda_ff41f8cdbde19e69a64f6a7bdf98a1ab__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AcrylicPolicyManager::UpdateAcrylicState(AcrylicPolicyManager *this, char a2)
{
  unsigned __int8 v3; // di
  NTSTATUS v4; // eax
  unsigned int v5; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( !*((_BYTE *)this + 353) && !*((_BYTE *)this + 355) && *((_BYTE *)this + 354) )
  {
    v3 = *((_BYTE *)this + 356) != 0;
  }
  if ( *((_BYTE *)this + 352) != v3 || a2 )
  {
    Buffer = v3;
    v4 = RtlPublishWnfStateData(WNF_IMSN_TRANSPARENCYPOLICY, 0LL, &Buffer, 4u, 0LL);
    v5 = v4 | 0x10000000;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        285LL,
        (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
        (const char *)v5);
      return v5;
    }
    *((_BYTE *)this + 352) = v3;
  }
  return 0LL;
}
