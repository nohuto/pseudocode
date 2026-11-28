/*
 * XREFs of ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x180127550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$Callback@UIPopupEventHandler@@VCLockScreenApplicationFlyout@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCLockScreenApplicationFlyout@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1801263F4 (--$Callback@UIPopupEventHandler@@VCLockScreenApplicationFlyout@@PEAUIPopupWindow@@@WRL@Microsoft.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CHostedFlow::OnWindowHosted(CHostedFlow *this, HWND a2)
{
  __int128 v3; // [rsp+20h] [rbp-20h] BYREF
  __int128 v4; // [rsp+30h] [rbp-10h] BYREF
  void *v5; // [rsp+50h] [rbp+10h] BYREF
  void *v6; // [rsp+60h] [rbp+20h] BYREF
  volatile int *v7; // [rsp+68h] [rbp+28h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 56), &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v6) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 80LL))(v6);
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 64), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v5) >= 0 )
  {
    DWORD2(v3) = 0;
    *(_QWORD *)&v3 = CHostedFlow::_OnDestroyEvent;
    v4 = v3;
    Microsoft::WRL::Callback<IPopupEventHandler,CLockScreenApplicationFlyout,IPopupWindow *>(
      (volatile int **)&v3,
      (__int64)this - 24,
      &v4);
    if ( (_QWORD)v3 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 320LL))(v5);
    DWORD2(v4) = 0;
    *(_QWORD *)&v4 = CHostedFlow::_OnDismissEvent;
    Microsoft::WRL::Callback<IPopupEventHandler,CLockScreenApplicationFlyout,IPopupWindow *>(
      &v7,
      (__int64)this - 24,
      &v4);
    if ( v7 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 168LL))(v5);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
}
