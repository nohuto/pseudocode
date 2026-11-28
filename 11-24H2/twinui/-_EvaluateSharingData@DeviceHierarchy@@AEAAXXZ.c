/*
 * XREFs of ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x1803B2B84
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B35A0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802F8C14 (-ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DeviceHierarchy::_EvaluateSharingData(DeviceHierarchy *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, struct Windows::ApplicationModel::DataTransfer::IDataPackage **); // rbx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 184LL))(*((_QWORD *)this + 27)) >= 0 )
  {
    v2 = *((_QWORD *)this + 27);
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 40LL))(v2, &v5) >= 0
      && v5
      && (*(int (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 27) + 48LL))(
           *((_QWORD *)this + 27),
           0LL,
           (char *)this + 272) >= 0 )
    {
      v3 = *((_QWORD *)this + 27);
      v6 = 0LL;
      v4 = *(int (__fastcall **)(__int64, struct Windows::ApplicationModel::DataTransfer::IDataPackage **))(*(_QWORD *)v3 + 112LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
      if ( v4(v3, &v6) >= 0
        && ProximitySendSupportsDataPackage((int (__fastcall ***)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *))v6) )
      {
        *((_BYTE *)this + 441) = 1;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    }
  }
  *((_BYTE *)this + 440) = 1;
}
