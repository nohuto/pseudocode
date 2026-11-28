/*
 * XREFs of ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1803B2DB4
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B35A0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1802EF784 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B1FDC (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1803B2520 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1803B32F4 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x1803B34D8 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1803B4A60 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DeviceHierarchy::_LaunchTapSend(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  char v4; // r14
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, __int64 *); // rbx
  __int64 v7; // rcx
  const WCHAR *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct IPopupBase *v15; // r9
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  UINT v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22[2]; // [rsp+38h] [rbp-C8h] BYREF
  CProximityShareOperation *v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+58h] [rbp-A8h]
  __int16 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h] BYREF
  GUID pguid; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31[2]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[256]; // [rsp+C0h] [rbp-40h] BYREF

  if ( *((_BYTE *)this + 441) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_ProximitySendDisplayUi_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v31);
    pguid = 0LL;
    v4 = 0;
    if ( CoCreateGuid(&pguid) < 0 )
      goto LABEL_18;
    v5 = *((_QWORD *)this + 27);
    v31[0] = 0LL;
    v6 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v31);
    if ( v6(v5, v31) >= 0 )
    {
      v23[0] = 0LL;
      *(_QWORD *)v22 = v31[0];
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)v23);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
                  v23,
                  &pguid,
                  (struct IUnknown **)v22) >= 0 )
      {
        v7 = *((_QWORD *)this + 27);
        v21 = 0;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 160LL))(v7, &v21) >= 0 )
        {
          memset_0(&v24, 0, 0x48uLL);
          v8 = (const WCHAR *)*((_QWORD *)this + 34);
          v25 = 2;
          if ( (int)_AllocString<CTCoAllocPolicy>(v10, v9, v8, &v27) >= 0 )
          {
            v28 = 0LL;
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2535u, Buffer, 255) - 1) <= 0xFE
              && (int)_AllocString<CTCoAllocPolicy>(v12, v11, Buffer, &v28) >= 0
              && (int)_AllocString<CTCoAllocPolicy>(v14, v13, *((const WCHAR **)this + 36), &v29) >= 0 )
            {
              v15 = (struct IPopupBase *)*((_QWORD *)this + 29);
              v22[0] = 0;
              v26 = 9602;
              if ( CProximityShareOperation::InvokeProximitySharing(
                     v23[0],
                     v21,
                     (struct SHARING_ACTIVATION_INFO *)&v24,
                     v15,
                     v22) >= 0 )
              {
                v4 = 1;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                  McTemplateU0q_EventWriteTransfer(
                    (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                    (__int64)&ConnectCharm_ProximitySendDisplayUi_Stop,
                    v22[0]);
              }
            }
          }
          FreeSharingActivationInfo(&v24);
        }
      }
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)v23);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v31);
    if ( !v4 )
    {
LABEL_18:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectCharm_ProximitySendDisplayUi_Stop,
          0LL);
    }
    return;
  }
  v16 = *((_DWORD *)this + 82);
  if ( !v16 )
    goto LABEL_26;
  v17 = v16 - 1;
  if ( !v17 || (v18 = v17 - 2) == 0 )
  {
    v19 = 9538;
    goto LABEL_27;
  }
  if ( v18 != 1 )
  {
LABEL_26:
    v19 = 9535;
    goto LABEL_27;
  }
  v19 = 9541;
LABEL_27:
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v19, Buffer, 255) - 1) <= 0xFE )
    DeviceHierarchy::_ShowDevicesUIError(this, v20, (const unsigned __int16 *)Buffer);
  DeviceHierarchy::_TraceConnectCharmDisplayUI(1);
}
