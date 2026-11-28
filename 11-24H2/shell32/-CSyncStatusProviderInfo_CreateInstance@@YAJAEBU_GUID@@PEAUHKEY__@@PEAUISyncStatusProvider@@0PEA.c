/*
 * XREFs of ?CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEAPEAX@Z @ 0x18058BE1C
 * Callers:
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@AEBU_GUID@@PEAUISyncStatusProvider@@@Z @ 0x1800B1540 (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncSt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z @ 0x18058BA94 (--$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncStatusProviderInfo_CreateInstance(
        const struct _GUID *a1,
        HKEY a2,
        struct ISyncStatusProvider *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  int v7; // ebx
  HKEY v9; // [rsp+38h] [rbp+10h] BYREF
  struct ISyncStatusProvider *v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, void **); // [rsp+48h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v5 = a5;
  v11 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v11);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CSyncStatusProviderInfo,ISyncStatusProviderInfo,_GUID const &,HKEY__ * &,ISyncStatusProvider * &>(
         &v11,
         a1,
         &v9,
         &v10);
  if ( v7 >= 0 )
    v7 = (**v11)(v11, &GUID_b03295b1_07b7_4627_8e80_57fc1931513f, v5);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v7;
}
