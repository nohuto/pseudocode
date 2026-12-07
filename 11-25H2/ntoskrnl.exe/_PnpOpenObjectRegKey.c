/*
 * XREFs of _PnpOpenObjectRegKey
 * Callers:
 *     _CmEnumDevicesInContainerWithCallbackWorker
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyKeysWorker
 *     _PnpGetObjectPropertyLocalesWorker
 *     _PnpGetObjectPropertyWorker
 *     _PnpSetObjectPropertyWorker
 *     PiCMOpenObjectKey
 *     PiCMValidateDeviceInstance
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgConfigureDevice
 *     PiDevCfgCopyObjectProperties
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 *     PiDqOpenObjectRegKey
 *     PiPnpRtlCacheObjectBaseKey
 *     PiSwPropertySet
 *     PnpGetObjectProperty
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpDispatchDevice
 *     _PnpDispatchDeviceInterface
 *     DrvDbDispatchDriverPackage
 *     memset_0
 *     PiPnpRtlObjectActionCallback
 */

__int64 __fastcall PnpOpenObjectRegKey(_QWORD *a1, unsigned __int16 *a2, int a3, int a4, char a5, __int64 a6)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v10)(PVOID, unsigned __int16 *, __int64, int, int, __int64); // r14
  int v11; // ebx
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, wchar_t *, int, int, __int64); // r10
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  int v18; // eax
  unsigned int v19; // ecx
  int *v20; // [rsp+28h] [rbp-89h]
  _DWORD v21[4]; // [rsp+48h] [rbp-69h] BYREF
  int v22; // [rsp+58h] [rbp-59h]
  char v23; // [rsp+5Ch] [rbp-55h]
  __int64 v24; // [rsp+60h] [rbp-51h]
  int v25; // [rsp+68h] [rbp-49h]
  int v26; // [rsp+6Ch] [rbp-45h]
  int v27; // [rsp+98h] [rbp-19h] BYREF
  char v28; // [rsp+9Ch] [rbp-15h]
  __int64 v29; // [rsp+A0h] [rbp-11h]
  int v30; // [rsp+A8h] [rbp-9h]
  int v31; // [rsp+ACh] [rbp-5h]

  v7 = a3;
  memset_0(v21, 0, 0x50uLL);
  v10 = (__int64 (__fastcall *)(PVOID, unsigned __int16 *, __int64, int, int, __int64))a1[61];
  v22 = a4;
  v11 = 0;
  v23 = a5;
  v24 = a6;
  v26 = 0;
  if ( v10 )
  {
    if ( v10 == PiPnpRtlObjectActionCallback )
    {
      v12 = PiPnpRtlObjectActionCallback(a1, a2, (unsigned int)v7, 2, 1, (__int64)v21);
    }
    else
    {
      v12 = guard_dispatch_icall_no_overrides((__int64)a1, a2, (unsigned int)v7, 2LL);
    }
    if ( v12 == -1073741822 )
    {
      v10 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        return (unsigned int)v21[0];
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
    v11 = v26;
  }
  memset_0(&v27, 0, 0x40uLL);
  if ( (_WORD)v11 || (unsigned int)(v7 - 1) > 0xA )
  {
    v15 = -1073741811;
  }
  else
  {
    v13 = (__int64 (__fastcall *)(__int64, wchar_t *, int, int, __int64))a1[v7 + 37];
    if ( v13 )
    {
      v27 = v22;
      v28 = v23;
      v29 = v24;
      v31 = v11;
      if ( (char *)v13 == (char *)PnpDispatchDevice )
      {
        v14 = PnpDispatchDevice(a1, a2, (unsigned int)v7, 2, &v27);
      }
      else if ( (char *)v13 == (char *)PnpDispatchDeviceInterface )
      {
        v14 = PnpDispatchDeviceInterface((_DWORD)a1, (_DWORD)a2, v7, 2, (__int64)&v27);
      }
      else
      {
        v20 = &v27;
        if ( v13 == DrvDbDispatchDriverPackage )
        {
          v14 = DrvDbDispatchDriverPackage((__int64)a1, a2, v7, 2, (__int64)&v27);
        }
        else
        {
          v14 = guard_dispatch_icall_no_overrides((__int64)a1, a2, (unsigned int)v7, 2LL);
        }
      }
      v15 = v14;
      v16 = v25;
      if ( v15 >= 0 )
      {
        v16 = v30;
      }
      v25 = v16;
    }
    else
    {
      v15 = -1073741822;
    }
  }
  if ( v10 )
  {
    v21[0] = v15;
    LODWORD(v20) = 2;
    v18 = guard_dispatch_icall_no_overrides((__int64)a1, a2, (unsigned int)v7, 2LL, v20, v21);
    if ( v18 != -1073741822 )
    {
      if ( v18 != -1073741536 )
      {
        v19 = v15;
        if ( v18 )
        {
          return (unsigned int)-1073741595;
        }
        return v19;
      }
      return (unsigned int)v21[0];
    }
  }
  return (unsigned int)v15;
}
