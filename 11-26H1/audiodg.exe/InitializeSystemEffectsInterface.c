/*
 * XREFs of ?InitializeSystemEffectsInterface@@YAJPEAUIMMDevice@@PEAUIAudioProcessingObject@@PEAU_GUID@@U3@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ?FillAPOInitSystemEffectsStructure@@YAJPEAUIMMDevice@@PEAU_GUID@@U2@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAUAPOInitSystemEffects2@@@Z
 *     ?GetAPOProcessingHostInstance@@YAJPEAPEAUIAPOProcessingHost@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0jjt_EtwEventWriteTransfer
 *     memcmp_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall InitializeSystemEffectsInterface(
        struct IMMDevice *a1,
        struct IAudioProcessingObject *a2,
        struct _GUID *a3,
        struct _GUID *a4,
        int a5,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a6)
{
  bool v10; // cl
  struct _GUID *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int APOProcessingHostInstance; // edi
  __int64 v15; // rbx
  __int64 v16; // rax
  APOInitSystemEffects2 *v18; // r8
  __int64 v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+60h] [rbp-A0h] BYREF
  CLSID clsid; // [rsp+64h] [rbp-9Ch] BYREF
  _DWORD v27[5]; // [rsp+74h] [rbp-8Ch]
  void *pReserved; // [rsp+88h] [rbp-78h]
  IMMDeviceCollection *pDeviceCollection; // [rsp+90h] [rbp-70h]
  GUID AudioProcessingMode; // [rsp+98h] [rbp-68h]
  BOOL InitializeForDiscoveryOnly; // [rsp+A8h] [rbp-58h]
  APOInitSystemEffects2 v32; // [rsp+B0h] [rbp-50h] BYREF

  v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v32.APOInit.cbSize = 0;
  *((_DWORD *)&v32.APOInit + 5) = 0;
  memset_0(&v32.APOInit.clsid, 0, 0x54uLL);
  v10 = memcmp_0(a4, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL) != 0;
  v11 = a4;
  if ( !v10 )
  {
    v11 = &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  }
  *a4 = *v11;
  if ( ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_c58b31cd_fc6a_4255_bc1f_ad29bb0a4a17,
         &v22) < 0
    && ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_bafe99d2_7436_44ce_9e0e_4d89afbfff56,
         &v23) < 0
    && ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_5fa00f27_add6_499a_8a9d_6b98521fa75b,
         &v21) < 0 )
  {
    goto LABEL_13;
  }
  v24 = *a4;
  APOProcessingHostInstance = FillAPOInitSystemEffectsStructure(a1, a3, &v24, 0, a6, &v32);
  if ( APOProcessingHostInstance < 0 )
  {
    goto LABEL_14;
  }
  if ( !v22 )
  {
    if ( v23 )
    {
      v18 = &v32;
      v19 = 88LL;
    }
    else
    {
      if ( !v21 )
      {
LABEL_12:
        if ( (byte_1400E5EC1 & 2) != 0 )
        {
          if ( v21 )
          {
            a4 = &GUID_00000000_0000_0000_0000_000000000000;
          }
          McTemplateU0jjt_EtwEventWriteTransfer(v13, v12, (__int64)a3, (__int64)a4);
        }
LABEL_13:
        APOProcessingHostInstance = 0;
        goto LABEL_14;
      }
      v27[0] = 0;
      clsid = v32.APOInit.clsid;
      v19 = 56LL;
      v25 = 56;
      *(_QWORD *)&v27[1] = v32.pAPOEndpointProperties;
      *(_QWORD *)&v27[3] = v32.pAPOSystemEffectsProperties;
      pReserved = v32.pReserved;
      pDeviceCollection = v32.pDeviceCollection;
      v18 = (APOInitSystemEffects2 *)&v25;
    }
    APOProcessingHostInstance = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, __int64, APOInitSystemEffects2 *))a2->lpVtbl->Initialize)(
                                  a2,
                                  v19,
                                  v18);
LABEL_11:
    if ( APOProcessingHostInstance < 0 )
    {
      goto LABEL_14;
    }
    goto LABEL_12;
  }
  v27[0] = 0;
  memset_0(&clsid, 0, 0x4CuLL);
  clsid = v32.APOInit.clsid;
  v25 = 80;
  *(_QWORD *)&v27[1] = v32.pAPOEndpointProperties;
  pReserved = v32.pDeviceCollection;
  pDeviceCollection = *(IMMDeviceCollection **)&v32.nSoftwareIoDeviceInCollection;
  AudioProcessingMode = v32.AudioProcessingMode;
  InitializeForDiscoveryOnly = v32.InitializeForDiscoveryOnly;
  *(_QWORD *)&v24.Data1 = 0LL;
  APOProcessingHostInstance = GetAPOProcessingHostInstance((struct IAPOProcessingHost **)&v24);
  if ( APOProcessingHostInstance < 0 )
  {
    if ( *(_QWORD *)&v24.Data1 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v24.Data1 + 16LL))(*(_QWORD *)&v24.Data1);
    }
  }
  else
  {
    v20 = 0LL;
    v15 = *(_QWORD *)&v24.Data1;
    v16 = **(_QWORD **)&v24.Data1;
    v20 = 0LL;
    APOProcessingHostInstance = (*(__int64 (__fastcall **)(_QWORD, struct IAudioProcessingObject *, __int64 *))(v16 + 56))(
                                  *(_QWORD *)&v24.Data1,
                                  a2,
                                  &v20);
    if ( APOProcessingHostInstance >= 0 )
    {
      *(_QWORD *)&v27[3] = v20;
      APOProcessingHostInstance = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, __int64, int *))a2->lpVtbl->Initialize)(
                                    a2,
                                    80LL,
                                    &v25);
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      goto LABEL_11;
    }
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_14:
  if ( v32.pAPOEndpointProperties )
  {
    ((void (__fastcall *)(IPropertyStore *))v32.pAPOEndpointProperties->lpVtbl->Release)(v32.pAPOEndpointProperties);
    v32.pAPOEndpointProperties = 0LL;
  }
  if ( v32.pAPOSystemEffectsProperties )
  {
    ((void (__fastcall *)(IPropertyStore *))v32.pAPOSystemEffectsProperties->lpVtbl->Release)(v32.pAPOSystemEffectsProperties);
    v32.pAPOSystemEffectsProperties = 0LL;
  }
  if ( v32.pDeviceCollection )
  {
    ((void (__fastcall *)(IMMDeviceCollection *))v32.pDeviceCollection->lpVtbl->Release)(v32.pDeviceCollection);
    v32.pDeviceCollection = 0LL;
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  if ( v23 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( v21 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)APOProcessingHostInstance;
}
