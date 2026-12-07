/*
 * XREFs of ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??1MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::CDPDataModel::CAccountFixSingleton::TryToResolveMSAIssue(
        SystemSettings::CDPDataModel::CAccountFixSingleton *this,
        __int64 a2)
{
  unsigned int v3; // edi
  char **i; // rbx
  unsigned __int16 *v6; // [rsp+28h] [rbp-59h] BYREF
  __int64 v7; // [rsp+30h] [rbp-51h]
  __int64 v8; // [rsp+38h] [rbp-49h]
  _OWORD v9[8]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v10; // [rsp+C8h] [rbp+47h]

  v3 = 0;
  for ( i = (char **)off_1802C2910; i != (char **)off_1802C2928; ++i )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    memset(v9, 0, sizeof(v9));
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)&v9[5] + 8,
      *i,
      0xFFFFFFFFFFFFFFFFuLL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    v3 = SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
           (SystemSettings::CDPDataModel::MsaIdentityProvider *)v9,
           a2,
           (char **)&v6);
    if ( v3 == -2147023673 )
    {
      SystemSettings::CDPDataModel::MsaIdentityProvider::~MsaIdentityProvider((SystemSettings::CDPDataModel::MsaIdentityProvider *)v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
      return v3;
    }
    SystemSettings::CDPDataModel::MsaIdentityProvider::~MsaIdentityProvider((SystemSettings::CDPDataModel::MsaIdentityProvider *)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  return v3;
}
