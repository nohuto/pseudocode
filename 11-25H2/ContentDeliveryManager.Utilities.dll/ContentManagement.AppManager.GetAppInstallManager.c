/*
 * XREFs of ?GetAppInstallManager@AppManager@ContentManagement@@AEAAJPEAPEAUIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@Z
 * Callers:
 *     ?GetEntitlementInternal@AppManager@ContentManagement@@AEAAJPEAUHSTRING__@@000E0@Z
 *     ?GetIsApplicable@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@0PEAE@Z
 *     ?IsAppAllowedToInstall@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@PEAE@Z
 *     ?IsStoreBlockedByPolicy@AppManager@ContentManagement@@UEAAJPEAE@Z
 *     ?MoveAppInstallToFrontOfQueue@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@0@Z
 *     ?StartBatchInstalls@AppManager@ContentManagement@@UEAAJPEAU?$IVector@PEAVAppInstallInfoRecord@ContentManagement@@@Collections@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInstallInfoRecord@ContentManagement@@@456@@Z
 *     ?StartProductInstallWithOverrides@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@EE0000@Z
 *     ?StartRestore@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@00E@Z
 * Callees:
 *     ??$ActivateInstance@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@1@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContentManagement::AppManager::GetAppInstallManager(
        RTL_SRWLOCK *this,
        struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager **a2)
{
  HSTRING_HEADER *v3; // rsi
  RTL_SRWLOCK *v4; // rdi
  PVOID Reserved1; // rbx
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, HSTRING_HEADER *); // rdi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, HSTRING_HEADER *); // [rsp+20h] [rbp-40h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v3 = (HSTRING_HEADER *)&this[9];
  *a2 = 0LL;
  v4 = this + 11;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, this + 11);
  Reserved1 = v3->Reserved.Reserved1;
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  if ( !Reserved1 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, v4);
    if ( !v3->Reserved.Reserved1 )
    {
      v12 = 0LL;
      v15 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
        0x48u,
        0x47u);
      v6 = v15;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)&v12);
      v7 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>(
             v6,
             &v12);
      if ( v7 < 0 )
      {
        v8 = 482LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)&v12);
        if ( SRWLock )
        {
          ReleaseSRWLockExclusive(SRWLock);
        }
        return (unsigned int)v7;
      }
      v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
      v11 = **v12;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
      v7 = v11(v10, &GUID_9353e170_8441_4b45_bd72_7c2fa925beee, v3);
      if ( v7 < 0 )
      {
        v8 = 483LL;
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)&v12);
    }
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  if ( v3->Reserved.Reserved1 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3->Reserved.Reserved1 + 8LL))(v3->Reserved.Reserved1);
  }
  *a2 = (struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *)v3->Reserved.Reserved1;
  return 0LL;
}
