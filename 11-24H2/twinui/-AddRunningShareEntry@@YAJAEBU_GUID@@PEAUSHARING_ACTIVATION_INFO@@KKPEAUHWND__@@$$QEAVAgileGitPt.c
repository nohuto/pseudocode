/*
 * XREFs of ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1802EF160
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x1802F00C0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1803B4A60 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z @ 0x1802EF454 (-CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1802EF6CC (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z @ 0x1802EF894 (-GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddRunningShareEntry(
        struct _GUID *a1,
        struct SHARING_ACTIVATION_INFO *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HRESULT RunningShareInfo; // ebx
  struct IRunningShareManager *v13; // rbx
  __int64 (__fastcall *v14)(struct IRunningShareManager *, SID *, GUID *, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _BYTE *, __int64, __int64, __int64, __int64, __int64 *); // rdi
  struct IRunningShareManager *ppv; // [rsp+40h] [rbp-79h] BYREF
  __int64 v19; // [rsp+48h] [rbp-71h] BYREF
  __int64 v20; // [rsp+50h] [rbp-69h] BYREF
  __int64 v21; // [rsp+58h] [rbp-61h]
  _BYTE v22[80]; // [rsp+60h] [rbp-59h] BYREF

  v21 = a8;
  memset_0(v22, 0, 0x48uLL);
  RunningShareInfo = CreateRunningShareInfo(a1, a2, a3, a4, (struct RUNNING_SHARE_INFO *)v22);
  if ( RunningShareInfo >= 0 )
  {
    v20 = 0LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    RunningShareInfo = CoCreateInstance(
                         &CLSID_ImmersiveShell,
                         0LL,
                         0x404u,
                         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                         (LPVOID *)&ppv);
    if ( RunningShareInfo >= 0 )
    {
      v13 = ppv;
      v19 = 0LL;
      v14 = *(__int64 (__fastcall **)(struct IRunningShareManager *, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      RunningShareInfo = v14(v13, &SID_SharePlatformCore, &GUID_e68c220a_7960_4376_8dcf_52abfdf0df25, &v19);
      if ( RunningShareInfo >= 0 )
      {
        v15 = v19;
        v16 = *(__int64 (__fastcall **)(__int64, _BYTE *, __int64, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v19 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        RunningShareInfo = v16(v15, v22, a5, a6, a7, v21, &v20);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( RunningShareInfo >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      if ( (int)GetRunningShareManager(&ppv) >= 0 )
        (*(void (__fastcall **)(struct IRunningShareManager *, struct _GUID *, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
          ppv,
          a1,
          *((unsigned int *)a2 + 2),
          v20);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
    FreeRunningShareInfo((struct RUNNING_SHARE_INFO *)v22);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  }
  return (unsigned int)RunningShareInfo;
}
