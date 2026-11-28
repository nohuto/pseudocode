/*
 * XREFs of GetMaxDevicePasswordFailedAttempts @ 0x140012634
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14004C8B0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009ED8C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ProcessLogonFailure @ 0x1400A0C48 (ProcessLogonFailure.c)
 * Callees:
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x140012578 (-InitEasPolicy@CEasPolicySettings@@AEAAXXZ.c)
 *     ReadGpPolicyDword @ 0x140012710 (ReadGpPolicyDword.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013DA0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14001424C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall GetMaxDevicePasswordFailedAttempts(void *a1)
{
  CEasPolicySettings *v2; // rcx
  unsigned int GpPolicyDword; // ebx
  unsigned int v4; // edi
  unsigned int i; // eax
  __int64 v6; // rdx
  __int64 result; // rax
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  struct _tagEASPolicy *v9; // [rsp+50h] [rbp+18h] BYREF

  GpPolicyDword = ReadGpPolicyDword();
  if ( GpPolicyDword - 1 <= 2 )
    GpPolicyDword = 4;
  CEasPolicySettings::InitEasPolicy(v2);
  if ( dword_1400E54FC || (v8 = 0, v9 = 0LL, EasEngineGetPolicies(a1 == 0LL, a1, 4u, &v8, &v9) < 0) || !v8 )
  {
    result = 0LL;
  }
  else
  {
    v4 = 0;
    for ( i = 0; i < v8; ++i )
    {
      v6 = 32LL * i;
      if ( *(_DWORD *)((char *)v9 + v6) == 6 )
      {
        v4 = 999;
        if ( *(_DWORD *)((char *)v9 + v6 + 16) < 0x3E7u )
          v4 = *(_DWORD *)((char *)v9 + v6 + 16);
        break;
      }
    }
    _FreePolicies(v8, v9);
    result = v4;
    if ( v4 && v4 < 4 )
      result = 4LL;
  }
  if ( GpPolicyDword )
  {
    if ( (_DWORD)result )
    {
      if ( GpPolicyDword < (unsigned int)result )
        return GpPolicyDword;
    }
    else
    {
      return GpPolicyDword;
    }
  }
  return result;
}
