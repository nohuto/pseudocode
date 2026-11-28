/*
 * XREFs of ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x180126230
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x1801264DC (--$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x1802F0B48 (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x180353EF0 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180356354 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int v4; // eax
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v2 = *a1;
  v12 = 0LL;
  v4 = (*v2)(a1, &GUID_00000038_0000_0000_c000_000000000046, &v12);
  v5 = v12;
  v6 = v4;
  if ( v4 < 0 )
  {
LABEL_2:
    if ( v5 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return (unsigned int)v6;
  }
  v13 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v13);
  if ( v6 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    v5 = v12;
    goto LABEL_2;
  }
  v8 = v13;
  v14 = v13;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
  v9 = *a2;
  v14 = 0LL;
  v11 = v9;
  *a2 = v8;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return 0LL;
}
