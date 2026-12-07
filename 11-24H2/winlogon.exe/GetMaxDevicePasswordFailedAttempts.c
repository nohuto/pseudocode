/*
 * XREFs of GetMaxDevicePasswordFailedAttempts
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 *     ProcessLogonFailure
 * Callees:
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ
 *     ReadGpPolicyDword
 */

__int64 __fastcall GetMaxDevicePasswordFailedAttempts(void *a1, __int64 a2, unsigned int a3)
{
  CEasPolicySettings *v4; // rcx
  unsigned int GpPolicyDword; // ebx
  unsigned int v6; // edi
  unsigned int i; // eax
  __int64 v8; // rdx
  __int64 result; // rax
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  struct _tagEASPolicy *v11; // [rsp+50h] [rbp+18h] BYREF

  GpPolicyDword = ReadGpPolicyDword((__int64)a1, a2, a3);
  if ( GpPolicyDword - 1 <= 2 )
  {
    GpPolicyDword = 4;
  }
  CEasPolicySettings::InitEasPolicy(v4);
  if ( dword_1400E54FC || (v10 = 0, v11 = 0LL, (int)EasEngineGetPolicies(a1 == 0LL, a1, 4, &v10, &v11) < 0) || !v10 )
  {
    result = 0LL;
  }
  else
  {
    v6 = 0;
    for ( i = 0; i < v10; ++i )
    {
      v8 = 32LL * i;
      if ( *(_DWORD *)((char *)v11 + v8) == 6 )
      {
        v6 = 999;
        if ( *(_DWORD *)((char *)v11 + v8 + 16) < 0x3E7u )
        {
          v6 = *(_DWORD *)((char *)v11 + v8 + 16);
        }
        break;
      }
    }
    _FreePolicies(v10, v11);
    result = v6;
    if ( v6 && v6 < 4 )
    {
      result = 4LL;
    }
  }
  if ( GpPolicyDword )
  {
    if ( (_DWORD)result )
    {
      if ( GpPolicyDword < (unsigned int)result )
      {
        return GpPolicyDword;
      }
    }
    else
    {
      return GpPolicyDword;
    }
  }
  return result;
}
