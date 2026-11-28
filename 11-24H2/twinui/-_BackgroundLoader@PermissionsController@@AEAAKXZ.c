/*
 * XREFs of ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1803ACC50
 * Callers:
 *     ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x1803AD040 (-s_BackgroundLoader@PermissionsController@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1802E9BCC (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___ @ 0x1803AC49C (CSafeElementProxy--InvokeAsync__lambda_547110194625afb30e1346eed892b91c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x1803AC5E4 (CSafeElementProxy--InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1803AD2E0 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 *     ?Destroy@PermissionsProvider@@QEAAXXZ @ 0x1803AD388 (-Destroy@PermissionsProvider@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PermissionsController::_BackgroundLoader(PermissionsController *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // r15d
  HRESULT v5; // r14d
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, __int64, void *, __int64, _QWORD, CapabilityUtils ***); // rdi
  HRESULT v8; // eax
  int v9; // ebx
  struct AppInfo *v10; // rdx
  PermissionsProvider *v11; // rdi
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // r8
  unsigned int v17; // [rsp+40h] [rbp-19h] BYREF
  CapabilityUtils **v18; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-9h] BYREF
  struct ISettingsProvider *v20; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  PermissionsProvider *v22; // [rsp+68h] [rbp+Fh] BYREF
  IID rclsid; // [rsp+70h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rclsid);
  v4 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v5 >= 0 )
  {
    v6 = ppv;
    v18 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64, _QWORD, CapabilityUtils ***))(*(_QWORD *)ppv + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    v5 = v7(v6, 1LL, &CATID_SettingsProviders, 0xFFFFFFFFLL, 0LL, &v18);
    if ( v5 >= 0 )
    {
      rclsid = 0LL;
      if ( !(*((unsigned int (__fastcall **)(CapabilityUtils **, __int64, IID *, _QWORD))*v18 + 3))(
              v18,
              1LL,
              &rclsid,
              0LL) )
      {
        do
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
          v8 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_5fc0f146_1b06_44ca_a568_283acd690e00, (LPVOID *)&v20);
          v17 = 0;
          v9 = v8;
          if ( v8 < 0 )
            goto LABEL_13;
          v9 = (*(__int64 (__fastcall **)(struct ISettingsProvider *, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v20 + 24LL))(
                 v20,
                 *(unsigned int *)(*((_QWORD *)this + 6) + 40LL),
                 *(_QWORD *)(*((_QWORD *)this + 6) + 72LL),
                 &v17);
          if ( v9 < 0 )
            goto LABEL_13;
          if ( v17 )
          {
            v10 = (struct AppInfo *)*((_QWORD *)this + 6);
            v22 = 0LL;
            v9 = PermissionsProvider::Create(v20, v10, &rclsid, &v22);
            if ( v9 < 0 )
              goto LABEL_13;
            v11 = v22;
            v9 = CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___(
                   (__int64)this,
                   (__int64 *)&v22);
            if ( v9 < 0 )
            {
              PermissionsProvider::Destroy(v11);
LABEL_13:
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0q_EventWriteTransfer(
                  (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                  (__int64)&Settings_PermissionsLoadItems_FailureInfo,
                  (unsigned int)v9);
              goto LABEL_15;
            }
            ++v4;
          }
LABEL_15:
          v12 = (*((__int64 (__fastcall **)(CapabilityUtils **, __int64, IID *, _QWORD))*v18 + 3))(
                  v18,
                  1LL,
                  &rclsid,
                  0LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
        }
        while ( !v12 );
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  }
  v13 = *((_QWORD *)this + 6);
  v19 = 1;
  if ( *(_DWORD *)(v13 + 224) )
  {
    v18 = 0LL;
    v17 = 0;
    if ( (int)AppXGetPackageCapabilities(*(_QWORD *)(v13 + 176), &v19, &v18, &v17) >= 0 )
    {
      CapabilityUtils::CreateOrderedCapabilityDisplayList(
        *(unsigned __int16 **)(*((_QWORD *)this + 6) + 200LL),
        v18,
        v17,
        (_QWORD *)this + 7);
      AppXFreeMemory(v18);
    }
  }
  rclsid.Data1 = v19;
  *(_QWORD *)rclsid.Data4 = this;
  v14 = CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___((__int64)this, (__int128 *)&rclsid);
  if ( v5 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Settings_PermissionsLoadItems_FailureInfo,
      (unsigned int)v5);
  if ( v14 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_28;
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Settings_PermissionsLoadItems_FailureInfo,
      (unsigned int)v14);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rclsid);
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v4;
}
