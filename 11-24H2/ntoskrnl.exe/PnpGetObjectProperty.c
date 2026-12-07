/*
 * XREFs of PnpGetObjectProperty
 * Callers:
 *     IoGetDeviceDirectory
 *     IopGetDeviceInterfaces
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlObjectActionCallback
 *     PiUEventCacheObjectProperties
 *     PnpInitializeInheritedRestrictedSd
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpDispatchDevice
 *     _PnpDispatchDeviceInterface
 *     _PnpGetGenericStoreProperty
 *     _PnpOpenObjectRegKey
 *     _PnpValidatePropertyData
 *     DrvDbDispatchDriverPackage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PiPnpRtlObjectActionCallback
 *     ZwClose
 */

__int64 __fastcall PnpGetObjectProperty(
        ULONG Tag,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5,
        const WCHAR *a6,
        __int64 a7,
        int *a8,
        PVOID *a9,
        _DWORD *a10,
        int a11)
{
  PVOID *v11; // rdi
  unsigned int v12; // r10d
  unsigned __int16 *v13; // r11
  SIZE_T v15; // rsi
  PVOID Pool2; // rax
  _QWORD *v17; // r13
  int *v18; // r15
  __int64 (__fastcall *v19)(PVOID, unsigned __int16 *, __int64, int, int, __int64); // r14
  int v20; // eax
  int v21; // ebx
  PVOID v22; // rcx
  SIZE_T *v24; // rdx
  char *v25; // rbx
  __int64 (__fastcall *v26)(__int64, wchar_t *, int, int, __int64); // rax
  int v27; // eax
  int v28; // eax
  int GenericStoreProperty; // eax
  char *v30; // [rsp+58h] [rbp-B0h]
  int v31; // [rsp+60h] [rbp-A8h]
  ULONG *v32; // [rsp+68h] [rbp-A0h]
  char *SecurityDescriptor; // [rsp+70h] [rbp-98h]
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-88h]
  const WCHAR *v36; // [rsp+88h] [rbp-80h]
  _QWORD v37[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-60h]
  const WCHAR *v39; // [rsp+B0h] [rbp-58h]
  __int64 v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  char *v42; // [rsp+C8h] [rbp-40h]
  int v43; // [rsp+D0h] [rbp-38h]
  int v44; // [rsp+D4h] [rbp-34h]
  SIZE_T *p_NumberOfBytes; // [rsp+D8h] [rbp-30h]
  int v46; // [rsp+E0h] [rbp-28h]
  int v47; // [rsp+E4h] [rbp-24h]
  _QWORD v48[5]; // [rsp+E8h] [rbp-20h] BYREF
  int v49; // [rsp+110h] [rbp+8h]
  ULONG *v50; // [rsp+118h] [rbp+10h]
  __int64 v51; // [rsp+120h] [rbp+18h]
  SIZE_T NumberOfBytes; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int16 *v53; // [rsp+178h] [rbp+70h]
  unsigned int v54; // [rsp+180h] [rbp+78h]

  v54 = a4;
  v53 = a3;
  v11 = a9;
  v12 = a4;
  v13 = a3;
  LODWORD(NumberOfBytes) = a2;
  *a9 = 0LL;
  LODWORD(v15) = 0;
  while ( 1 )
  {
    if ( (unsigned int)NumberOfBytes > (unsigned int)v15 )
    {
      v15 = (unsigned int)NumberOfBytes;
      if ( *v11 )
      {
        ExFreePoolWithTag(*v11, Tag);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v15, Tag);
      *v11 = Pool2;
      if ( !Pool2 )
      {
        v21 = -1073741670;
        goto LABEL_15;
      }
      v12 = v54;
      v13 = v53;
    }
    v17 = *(_QWORD **)&PiPnpRtlCtx;
    v18 = a8;
    v38 = a5;
    v39 = a6;
    v40 = a7;
    v42 = (char *)*v11;
    LODWORD(NumberOfBytes) = 0;
    v37[0] = 0LL;
    v37[1] = 0LL;
    v44 = 0;
    v47 = 0;
    v19 = *(__int64 (__fastcall **)(PVOID, unsigned __int16 *, __int64, int, int, __int64))(*(_QWORD *)&PiPnpRtlCtx
                                                                                          + 488LL);
    p_NumberOfBytes = &NumberOfBytes;
    v46 = a11;
    v41 = (__int64)a8;
    v43 = v15;
    if ( v19 )
    {
      if ( v19 == PiPnpRtlObjectActionCallback )
      {
        v20 = PiPnpRtlObjectActionCallback(*(PVOID *)&PiPnpRtlCtx, v13, v12, 8, 1, (__int64)v37);
      }
      else
      {
        v20 = guard_dispatch_icall_no_overrides(*(_QWORD *)&PiPnpRtlCtx);
      }
      if ( v20 == -1073741822 )
      {
        v19 = 0LL;
      }
      else
      {
        if ( v20 == -1073741536 )
        {
          v21 = v37[0];
          goto LABEL_13;
        }
        if ( v20 )
        {
          goto LABEL_43;
        }
      }
      v18 = (int *)v41;
    }
    v24 = p_NumberOfBytes;
    v25 = v42;
    v35 = v40;
    v36 = v39;
    v30 = (char *)v38;
    v31 = v46;
    v32 = (ULONG *)p_NumberOfBytes;
    LODWORD(a9) = v43;
    SecurityDescriptor = v42;
    Handle = 0LL;
    if ( (_WORD)v46 )
    {
      v21 = -1073741811;
      goto LABEL_37;
    }
    if ( v42 )
    {
      if ( !v43 )
      {
        v25 = 0LL;
      }
      SecurityDescriptor = v25;
    }
    else
    {
      LODWORD(a9) = 0;
    }
    *v18 = 0;
    *(_DWORD *)v24 = 0;
    memset_0(v48, 0, 0x40uLL);
    if ( v54 - 1 > 0xA )
    {
      v21 = -1073741811;
      goto LABEL_35;
    }
    v26 = (__int64 (__fastcall *)(__int64, wchar_t *, int, int, __int64))v17[(int)v54 + 37];
    if ( v26 )
    {
      v48[0] = v30;
      v48[1] = v36;
      v48[2] = v35;
      v49 = (int)a9;
      v50 = v32;
      LODWORD(v51) = v31;
      v48[3] = v18;
      v48[4] = v25;
      if ( (char *)v26 == (char *)PnpDispatchDevice )
      {
        v27 = PnpDispatchDevice(v17, v53, v54, 8, v48);
      }
      else if ( (char *)v26 == (char *)PnpDispatchDeviceInterface )
      {
        v27 = PnpDispatchDeviceInterface((_DWORD)v17, (_DWORD)v53, v54, 8, (__int64)v48);
      }
      else if ( v26 == DrvDbDispatchDriverPackage )
      {
        v27 = DrvDbDispatchDriverPackage((__int64)v17, v53, v54, 8, (__int64)v48);
      }
      else
      {
        v27 = guard_dispatch_icall_no_overrides(v17);
      }
      v21 = v27;
      if ( v27 == -1073741802 )
      {
        if ( v30 )
        {
          GenericStoreProperty = PnpGetGenericStoreProperty(
                                   (__int64)v17,
                                   v30,
                                   v36,
                                   v35,
                                   v18,
                                   SecurityDescriptor,
                                   (int)a9,
                                   v32);
        }
        else
        {
          v21 = PnpOpenObjectRegKey(v17, v53, v54, 33554433, 0, (__int64)&Handle);
          if ( v21 < 0 )
          {
            goto LABEL_35;
          }
          GenericStoreProperty = PnpGetGenericStoreProperty(
                                   (__int64)v17,
                                   (char *)Handle,
                                   v36,
                                   v35,
                                   v18,
                                   SecurityDescriptor,
                                   (int)a9,
                                   v32);
        }
        v21 = GenericStoreProperty;
        if ( GenericStoreProperty >= 0 )
        {
          v21 = PnpValidatePropertyData(SecurityDescriptor, *v32, *v18);
        }
      }
    }
    else
    {
      v21 = -1073741822;
    }
LABEL_35:
    if ( Handle )
    {
      ZwClose(Handle);
    }
LABEL_37:
    if ( v19 )
    {
      LODWORD(v37[0]) = v21;
      v28 = v19 == PiPnpRtlObjectActionCallback
          ? PiPnpRtlObjectActionCallback(v17, v53, v54, 8, 2, (__int64)v37)
          : guard_dispatch_icall_no_overrides(v17);
      if ( v28 != -1073741822 )
      {
        if ( v28 == -1073741536 )
        {
          v21 = v37[0];
        }
        else if ( v28 )
        {
LABEL_43:
          v21 = -1073741595;
          goto LABEL_15;
        }
      }
    }
LABEL_13:
    if ( v21 != -1073741789 )
    {
      break;
    }
    v12 = v54;
    v13 = v53;
  }
  if ( v21 < 0 )
  {
LABEL_15:
    v22 = *v11;
    if ( !*v11 )
    {
      return (unsigned int)v21;
    }
    goto LABEL_16;
  }
  if ( a10 )
  {
    *a10 = NumberOfBytes;
  }
  if ( !(_DWORD)NumberOfBytes )
  {
    v22 = *v11;
    if ( *v11 )
    {
LABEL_16:
      ExFreePoolWithTag(v22, Tag);
      *v11 = 0LL;
    }
  }
  return (unsigned int)v21;
}
