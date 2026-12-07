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
  _DWORD v20[4]; // [rsp+48h] [rbp-69h] BYREF
  int v21; // [rsp+58h] [rbp-59h]
  char v22; // [rsp+5Ch] [rbp-55h]
  __int64 v23; // [rsp+60h] [rbp-51h]
  int v24; // [rsp+68h] [rbp-49h]
  int v25; // [rsp+6Ch] [rbp-45h]
  int v26; // [rsp+98h] [rbp-19h] BYREF
  char v27; // [rsp+9Ch] [rbp-15h]
  __int64 v28; // [rsp+A0h] [rbp-11h]
  int v29; // [rsp+A8h] [rbp-9h]
  int v30; // [rsp+ACh] [rbp-5h]

  v7 = a3;
  memset_0(v20, 0, 0x50uLL);
  v10 = (__int64 (__fastcall *)(PVOID, unsigned __int16 *, __int64, int, int, __int64))a1[61];
  v21 = a4;
  v11 = 0;
  v22 = a5;
  v23 = a6;
  v25 = 0;
  if ( v10 )
  {
    if ( v10 == PiPnpRtlObjectActionCallback )
    {
      v12 = PiPnpRtlObjectActionCallback(a1, a2, (unsigned int)v7, 2, 1, (__int64)v20);
    }
    else
    {
      v12 = guard_dispatch_icall_no_overrides(a1);
    }
    if ( v12 == -1073741822 )
    {
      v10 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        return (unsigned int)v20[0];
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
    v11 = v25;
  }
  memset_0(&v26, 0, 0x40uLL);
  if ( (_WORD)v11 || (unsigned int)(v7 - 1) > 0xA )
  {
    v15 = -1073741811;
  }
  else
  {
    v13 = (__int64 (__fastcall *)(__int64, wchar_t *, int, int, __int64))a1[v7 + 37];
    if ( v13 )
    {
      v26 = v21;
      v27 = v22;
      v28 = v23;
      v30 = v11;
      if ( (char *)v13 == (char *)PnpDispatchDevice )
      {
        v14 = PnpDispatchDevice(a1, a2, (unsigned int)v7, 2, &v26);
      }
      else if ( (char *)v13 == (char *)PnpDispatchDeviceInterface )
      {
        v14 = PnpDispatchDeviceInterface((_DWORD)a1, (_DWORD)a2, v7, 2, (__int64)&v26);
      }
      else if ( v13 == DrvDbDispatchDriverPackage )
      {
        v14 = DrvDbDispatchDriverPackage((__int64)a1, a2, v7, 2, (__int64)&v26);
      }
      else
      {
        v14 = guard_dispatch_icall_no_overrides(a1);
      }
      v15 = v14;
      v16 = v24;
      if ( v15 >= 0 )
      {
        v16 = v29;
      }
      v24 = v16;
    }
    else
    {
      v15 = -1073741822;
    }
  }
  if ( v10 )
  {
    v20[0] = v15;
    v18 = guard_dispatch_icall_no_overrides(a1);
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
      return (unsigned int)v20[0];
    }
  }
  return (unsigned int)v15;
}
