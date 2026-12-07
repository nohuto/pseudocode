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
        wchar_t *a3,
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
  wchar_t *v13; // r11
  SIZE_T v15; // rsi
  PVOID Pool2; // rax
  _QWORD *v17; // r13
  int *v18; // r15
  __int64 (__fastcall *v19)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r14
  int v20; // eax
  int v21; // ebx
  PVOID v22; // rcx
  SIZE_T *v24; // rdx
  char *v25; // rbx
  __int64 (__fastcall *v26)(__int64, wchar_t *, int, int, __int64); // rax
  int v27; // eax
  int v28; // eax
  int GenericStoreProperty; // eax
  __int64 v30; // [rsp+28h] [rbp-E0h]
  __int64 v31; // [rsp+58h] [rbp-B0h]
  int v32; // [rsp+60h] [rbp-A8h]
  ULONG *v33; // [rsp+68h] [rbp-A0h]
  char *SecurityDescriptor; // [rsp+70h] [rbp-98h]
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h]
  const WCHAR *v37; // [rsp+88h] [rbp-80h]
  _QWORD v38[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-60h]
  const WCHAR *v40; // [rsp+B0h] [rbp-58h]
  __int64 v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  char *v43; // [rsp+C8h] [rbp-40h]
  int v44; // [rsp+D0h] [rbp-38h]
  int v45; // [rsp+D4h] [rbp-34h]
  SIZE_T *p_NumberOfBytes; // [rsp+D8h] [rbp-30h]
  int v47; // [rsp+E0h] [rbp-28h]
  int v48; // [rsp+E4h] [rbp-24h]
  _QWORD v49[5]; // [rsp+E8h] [rbp-20h] BYREF
  int v50; // [rsp+110h] [rbp+8h]
  ULONG *v51; // [rsp+118h] [rbp+10h]
  __int64 v52; // [rsp+120h] [rbp+18h]
  SIZE_T NumberOfBytes; // [rsp+170h] [rbp+68h] BYREF
  wchar_t *v54; // [rsp+178h] [rbp+70h]
  unsigned int v55; // [rsp+180h] [rbp+78h]

  v55 = a4;
  v54 = a3;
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
      v12 = v55;
      v13 = v54;
    }
    v17 = *(_QWORD **)&PiPnpRtlCtx;
    v18 = a8;
    v39 = a5;
    v40 = a6;
    v41 = a7;
    v43 = (char *)*v11;
    LODWORD(NumberOfBytes) = 0;
    v38[0] = 0LL;
    v38[1] = 0LL;
    v45 = 0;
    v48 = 0;
    v19 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&PiPnpRtlCtx + 488LL);
    p_NumberOfBytes = &NumberOfBytes;
    v47 = a11;
    v42 = (__int64)a8;
    v44 = v15;
    if ( v19 )
    {
      LODWORD(v30) = 1;
      if ( v19 == PiPnpRtlObjectActionCallback )
      {
        v20 = PiPnpRtlObjectActionCallback(*(_QWORD *)&PiPnpRtlCtx, v13, v12, 8LL, v30, v38);
      }
      else
      {
        v20 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, v13, v12, 8LL, v30, v38);
      }
      if ( v20 == -1073741822 )
      {
        v19 = 0LL;
      }
      else
      {
        if ( v20 == -1073741536 )
        {
          v21 = v38[0];
          goto LABEL_13;
        }
        if ( v20 )
        {
          goto LABEL_43;
        }
      }
      v18 = (int *)v42;
    }
    v24 = p_NumberOfBytes;
    v25 = v43;
    v36 = v41;
    v37 = v40;
    v31 = v39;
    v32 = v47;
    v33 = (ULONG *)p_NumberOfBytes;
    LODWORD(a9) = v44;
    SecurityDescriptor = v43;
    Handle = 0LL;
    if ( (_WORD)v47 )
    {
      v21 = -1073741811;
      goto LABEL_37;
    }
    if ( v43 )
    {
      if ( !v44 )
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
    memset_0(v49, 0, 0x40uLL);
    if ( v55 - 1 > 0xA )
    {
      v21 = -1073741811;
      goto LABEL_35;
    }
    v26 = (__int64 (__fastcall *)(__int64, wchar_t *, int, int, __int64))v17[(int)v55 + 37];
    if ( v26 )
    {
      v49[0] = v31;
      v49[1] = v37;
      v49[2] = v36;
      v50 = (int)a9;
      v51 = v33;
      LODWORD(v52) = v32;
      v49[3] = v18;
      v49[4] = v25;
      if ( (char *)v26 == (char *)PnpDispatchDevice )
      {
        v27 = PnpDispatchDevice(v17, v54, v55, 8, v49);
      }
      else if ( (char *)v26 == (char *)PnpDispatchDeviceInterface )
      {
        v27 = PnpDispatchDeviceInterface((_DWORD)v17, (_DWORD)v54, v55, 8, (__int64)v49);
      }
      else if ( v26 == DrvDbDispatchDriverPackage )
      {
        v27 = DrvDbDispatchDriverPackage((__int64)v17, v54, v55, 8, (__int64)v49);
      }
      else
      {
        v27 = guard_dispatch_icall_no_overrides((__int64)v17, v54, v55, 8LL, v49);
      }
      v21 = v27;
      if ( v27 == -1073741802 )
      {
        if ( v31 )
        {
          GenericStoreProperty = PnpGetGenericStoreProperty(
                                   (__int64)v17,
                                   v31,
                                   v37,
                                   v36,
                                   v18,
                                   SecurityDescriptor,
                                   (int)a9,
                                   v33);
        }
        else
        {
          v21 = PnpOpenObjectRegKey((_DWORD)v17, (_DWORD)v54, v55, 33554433, 0, (__int64)&Handle);
          if ( v21 < 0 )
          {
            goto LABEL_35;
          }
          GenericStoreProperty = PnpGetGenericStoreProperty(
                                   (__int64)v17,
                                   (__int64)Handle,
                                   v37,
                                   v36,
                                   v18,
                                   SecurityDescriptor,
                                   (int)a9,
                                   v33);
        }
        v21 = GenericStoreProperty;
        if ( GenericStoreProperty >= 0 )
        {
          v21 = PnpValidatePropertyData(SecurityDescriptor, *v33, *v18);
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
      LODWORD(v38[0]) = v21;
      LODWORD(v30) = 2;
      v28 = v19 == PiPnpRtlObjectActionCallback
          ? PiPnpRtlObjectActionCallback(v17, v54, v55, 8LL, v30, v38)
          : guard_dispatch_icall_no_overrides((__int64)v17, v54, v55, 8LL, v30, v38);
      if ( v28 != -1073741822 )
      {
        if ( v28 == -1073741536 )
        {
          v21 = v38[0];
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
    v12 = v55;
    v13 = v54;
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
