/*
 * XREFs of ?SetActiveApp@CRealmActivationHistory@@UEAAJW4IAM_APPLICATION_REALM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRealmForActivation@CRealmActivationHistory@@AEAA?AUREALM_ACTIVATION@@W4IAM_APPLICATION_REALM@@@Z
 *     ?_TrySwitchToMarkedWindow@CRealmActivationHistory@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRealmActivationHistory::SetActiveApp(RTL_SRWLOCK *a1, int a2)
{
  unsigned int v4; // ebx
  void **v5; // rax
  HRESULT Service; // ebx
  void **v7; // rax
  bool v8; // r15
  void *v9; // rdx
  void *v10; // rcx
  unsigned int v11; // eax
  void **v12; // rax
  HRESULT v13; // eax
  void *v15; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut[2]; // [rsp+28h] [rbp-18h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = *CRealmActivationHistory::_GetRealmForActivation((__int64)&a1[-9], ppvOut, a2);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( a2 != 16 )
  {
    if ( (a2 & 4) != 0 && (v4 == 1 || v4 == 2) )
    {
      ppvOut[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
      v7 = CWRLObjectWithGITSite::SiteUnk(a1 - 5, &v15);
      v8 = IUnknown_QueryService(
             (IUnknown *)*v7,
             (const GUID *const)&SID_ImmersiveLauncher,
             &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
             ppvOut) >= 0;
      v9 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( v8 )
      {
        LODWORD(v15) = 0;
        if ( (*(int (__fastcall **)(void *, void **))(*(_QWORD *)ppvOut[0] + 56LL))(ppvOut[0], &v15) >= 0 )
        {
          if ( (_DWORD)v15 )
          {
            v4 = 4;
          }
        }
      }
      v10 = ppvOut[0];
      if ( ppvOut[0] )
      {
        ppvOut[0] = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
LABEL_17:
    switch ( v4 )
    {
      case 1u:
      case 2u:
        v11 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)a1[41].Ptr + 128LL))(a1[41].Ptr, v4, 0LL);
        break;
      case 4u:
        ppvOut[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
        v12 = CWRLObjectWithGITSite::SiteUnk(a1 - 5, &v15);
        Service = IUnknown_QueryService(
                    (IUnknown *)*v12,
                    (const GUID *const)&SID_ImmersiveLauncher,
                    &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                    ppvOut);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
        if ( Service >= 0 )
        {
          LODWORD(v15) = 0;
          Service = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)ppvOut[0] + 56LL))(ppvOut[0], &v15);
          if ( Service >= 0 )
          {
            if ( (_DWORD)v15 )
            {
              v13 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 72LL))(ppvOut[0]);
            }
            else
            {
              v13 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD))a1->Ptr + 3))(a1, a2 & 0xFFFFFFFB);
            }
            Service = v13;
          }
        }
        goto LABEL_5;
      case 8u:
        Service = CRealmActivationHistory::_TrySwitchToMarkedWindow((CRealmActivationHistory *)&a1[-9]);
        if ( Service >= 0 )
        {
          return (unsigned int)Service;
        }
        v11 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD))a1->Ptr + 3))(a1, a2 & 0xFFFFFFF7);
        break;
      case 0x10u:
        goto LABEL_3;
      default:
        return (unsigned int)-2147319765;
    }
    return v11;
  }
  if ( v4 )
  {
    goto LABEL_17;
  }
LABEL_3:
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  v5 = CWRLObjectWithGITSite::SiteUnk(a1 - 5, &v15);
  Service = IUnknown_QueryService(
              (IUnknown *)*v5,
              &GUID_584fdf8e_cd5b_4cd6_ae98_502c34817e0e,
              &GUID_584fdf8e_cd5b_4cd6_ae98_502c34817e0e,
              ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
  if ( Service >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 56LL))(ppvOut[0]);
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return (unsigned int)Service;
}
