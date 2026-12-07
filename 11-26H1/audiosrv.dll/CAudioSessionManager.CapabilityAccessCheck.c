/*
 * XREFs of ?CapabilityAccessCheck@CAudioSessionManager@@CAJPEBGKPEA_N@Z
 * Callers:
 *     ?RevokeSessionsWithoutDataFlowAccess@CAudioSessionManager@@QEAAJPEBG0W4AudioServerSessionDisconnectReason@@_N@Z
 * Callees:
 *     ??$?0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Win32SignatureIdentity@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioSessionManager::CapabilityAccessCheck(
        PCWSTR sourceString,
        const unsigned __int16 *a2,
        bool *a3)
{
  unsigned int v4; // r15d
  unsigned int v6; // ebx
  HSTRING v7; // rbx
  int ActivationFactory; // eax
  __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  HSTRING v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v17; // [rsp+40h] [rbp-49h] BYREF
  int v18; // [rsp+48h] [rbp-41h] BYREF
  __int64 v19; // [rsp+50h] [rbp-39h] BYREF
  __int64 (__fastcall *v20)(__int64, HSTRING, HSTRING, _QWORD, _DWORD, __int64 *); // [rsp+58h] [rbp-31h]
  HSTRING v21; // [rsp+60h] [rbp-29h] BYREF
  HSTRING_HEADER v22; // [rsp+68h] [rbp-21h] BYREF
  HSTRING string; // [rsp+80h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = (unsigned int)a2;
  if ( (_DWORD)a2 )
  {
    v19 = 0LL;
    v7 = *Windows::Internal::StringReference::StringReference(&v21, (const unsigned __int16 (*)[51])a2);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v19);
    ActivationFactory = RoGetActivationFactory(
                          (__int64)v7,
                          (__int64)&GUID_518f3880_4e5c_4524_ab03_cd01336b2178,
                          (__int64)&v19);
    v6 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v17 = 0LL;
      v9 = v19;
      v20 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v19 + 56LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v17);
      v10 = -1LL;
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( c_szCapabilityMicrophone[v11] );
      if ( v11 > 0xFFFFFFFF )
      {
        LODWORD(v11) = -1;
        RaiseException(0xC000000D, 1u, 0, 0LL);
      }
      WindowsCreateStringReference(c_szCapabilityMicrophone, v11, &hstringHeader, &string);
      v12 = string;
      do
      {
        ++v10;
      }
      while ( sourceString[v10] );
      if ( v10 > 0xFFFFFFFF )
      {
        LODWORD(v10) = -1;
        RaiseException(0xC000000D, 1u, 0, 0LL);
      }
      WindowsCreateStringReference(sourceString, v10, &v22, &v21);
      v13 = v20(v9, v21, v12, v4, 0, &v17);
      v6 = v13;
      if ( v13 >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Win32SignatureIdentity>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Win32SignatureIdentity>::GetImpl'::`2'::impl)
          && (LOBYTE(v15) = 1,
              v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 88LL))(v17, v15),
              v6 = v13,
              v13 < 0) )
        {
          v14 = 1145LL;
        }
        else
        {
          v18 = 3;
          v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 152LL))(v17, &v18);
          v6 = v13;
          if ( v13 >= 0 )
          {
            *a3 = v18 == 3;
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v17);
            v6 = 0;
            goto LABEL_22;
          }
          v14 = 1149LL;
        }
      }
      else
      {
        v14 = 1138LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1130LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)ActivationFactory);
    }
LABEL_22:
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v19);
    return v6;
  }
  v6 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1126LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
    (const char *)0x80070057LL);
  return v6;
}
