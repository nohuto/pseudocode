/*
 * XREFs of ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     memset_0
 */

void __fastcall DeviceHierarchy::_LaunchTapSend(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  char v4; // r14
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, _EVENT_DATA_DESCRIPTOR *); // rbx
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
  __int64 v20; // rdx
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
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[256]; // [rsp+C0h] [rbp-40h] BYREF

  if ( *((_BYTE *)this + 441) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_ProximitySendDisplayUi_Start,
        a3,
        1u,
        &v31);
    }
    pguid = 0LL;
    v4 = 0;
    if ( CoCreateGuid(&pguid) < 0 )
    {
      goto LABEL_18;
    }
    v5 = *((_QWORD *)this + 27);
    v31.Ptr = 0LL;
    v6 = *(int (__fastcall **)(__int64, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)v5 + 112LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    if ( v6(v5, &v31) >= 0 )
    {
      v23[0] = 0LL;
      *(_QWORD *)v22 = v31.Ptr;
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
              if ( (int)CProximityShareOperation::InvokeProximitySharing(
                          (struct _GUID *)v23[0],
                          v21,
                          (struct SHARING_ACTIVATION_INFO *)&v24,
                          v15,
                          v22) >= 0 )
              {
                v4 = 1;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                {
                  McTemplateU0q_EventWriteTransfer(
                    &MICROSOFT_TWINUI_PUBLISHER_Context,
                    &ConnectCharm_ProximitySendDisplayUi_Stop,
                    v22[0]);
                }
              }
            }
          }
          FreeSharingActivationInfo(&v24);
        }
      }
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)v23);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    if ( !v4 )
    {
LABEL_18:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ConnectCharm_ProximitySendDisplayUi_Stop,
          0LL);
      }
    }
    return;
  }
  v16 = *((_DWORD *)this + 82);
  if ( !v16 )
  {
    goto LABEL_26;
  }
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
  {
    DeviceHierarchy::_ShowDevicesUIError(this, v20, Buffer);
  }
  DeviceHierarchy::_TraceConnectCharmDisplayUI(1);
}
