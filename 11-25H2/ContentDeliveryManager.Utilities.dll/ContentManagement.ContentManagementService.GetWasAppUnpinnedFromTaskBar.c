/*
 * XREFs of ?GetWasAppUnpinnedFromTaskBar@ContentManagementService@ContentManagement@@UEAAJPEAUHSTRING__@@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLocalTilePropertiesForApp@ContentManagementService@ContentManagement@@AEAAJPEAUHSTRING__@@PEAPEAUICDSLocalTileProperties@CDSProperties@Shell@WindowsInternal@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContentManagement::ContentManagementService::GetWasAppUnpinnedFromTaskBar(
        ContentManagement::ContentManagementService *this,
        HSTRING a2,
        unsigned __int8 *a3)
{
  ContentManagement::ContentManagementService *v5; // rbx
  int LocalTilePropertiesForApp; // ebx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING_HEADER v10; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v10.Reserved.Reserved1 = 0LL;
  v5 = (ContentManagement::ContentManagementService *)((char *)this - 96);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  LocalTilePropertiesForApp = ContentManagement::ContentManagementService::GetLocalTilePropertiesForApp(
                                v5,
                                a2,
                                (struct WindowsInternal::Shell::CDSProperties::ICDSLocalTileProperties **)&v10);
  if ( LocalTilePropertiesForApp >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(PVOID, unsigned __int8 *))(*(_QWORD *)v10.Reserved.Reserved1 + 80LL))(
           v10.Reserved.Reserved1,
           a3);
    LocalTilePropertiesForApp = v7;
    if ( v7 >= 0 )
    {
      LocalTilePropertiesForApp = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        992LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  return (unsigned int)LocalTilePropertiesForApp;
}
