/*
 * XREFs of ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z
 * Callers:
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z
 * Callees:
 *     ??0CDataTransferBrokerCallbacks@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  unsigned int v5; // edi
  CDataTransferBrokerCallbacks *v6; // rax
  CDataTransferBrokerCallbacks *v7; // rbx
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(328LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = CDataTransferBrokerCallbacks::CDataTransferBrokerCallbacks((CDataTransferBrokerCallbacks *)v4);
    v11 = 0LL;
    v7 = v6;
    v8 = *a2;
    if ( *((_QWORD *)v6 + 17) != v8 )
    {
      v10 = v8;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      v10 = *((_QWORD *)v7 + 17);
      *((_QWORD *)v7 + 17) = v8;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    }
    v5 = (**(__int64 (__fastcall ***)(CDataTransferBrokerCallbacks *, GUID *, _QWORD *))v7)(
           v7,
           &GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065,
           a1);
    (*(void (__fastcall **)(CDataTransferBrokerCallbacks *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
  return v5;
}
