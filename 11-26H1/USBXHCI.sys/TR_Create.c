/*
 * XREFs of TR_Create
 * Callers:
 *     Endpoint_Create
 *     Endpoint_UcxEvtEndpointStaticStreamsAdd
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_GetConfiguration
 *     Controller_IsSecureDevice
 *     Counter_CreateTransferRingInstance
 *     Endpoint_IsProxyEndpoint
 *     memset
 *     TR_AcquireSegment
 *     TR_CreateSecureObject
 *     TR_EnsureSegments
 *     WPP_RECORDER_SF_DDDd
 *     XilUsbDevice_IsSecureUsbDevice
 */

__int64 __fastcall TR_Create(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 *a5)
{
  int v9; // ecx
  int v10; // edx
  __int64 v11; // rax
  bool v12; // zf
  int v13; // eax
  int v14; // eax
  int SecureObject; // ebx
  int v16; // r10d
  int v17; // r11d
  int v18; // edx
  __int64 (__fastcall **v19)(); // r15
  unsigned int v20; // r8d
  int v21; // r9d
  char IsSecureDevice; // al
  int v23; // eax
  char IsProxyEndpoint; // al
  __int64 v25; // rdx
  int v26; // r10d
  int v27; // ecx
  USHORT v28; // r9
  __int64 v29; // r8
  __int64 v30; // rax
  __int128 v31; // xmm0
  __int64 v32; // rdi
  __int128 v33; // xmm1
  char IsSecureUsbDevice; // al
  __int64 (__fastcall *v35)(); // r8
  __int64 v36; // rax
  __int64 (__fastcall *v37)(); // r8
  __int64 (__fastcall *v38)(); // r8
  char v40[4]; // [rsp+28h] [rbp-D8h]
  char v41[4]; // [rsp+30h] [rbp-D0h]
  char v42[4]; // [rsp+38h] [rbp-C8h]
  char v43[4]; // [rsp+40h] [rbp-C0h]
  __int128 v44; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v45; // [rsp+60h] [rbp-A0h]
  __int128 v46; // [rsp+70h] [rbp-90h]
  void *v47; // [rsp+80h] [rbp-80h]
  __int128 v48; // [rsp+88h] [rbp-78h] BYREF
  __int128 v49; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall **v50)(); // [rsp+A8h] [rbp-58h]
  __int128 v51; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-40h]
  __int128 v53; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v54; // [rsp+D8h] [rbp-28h]
  _QWORD v55[12]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v56; // [rsp+178h] [rbp+78h] BYREF

  LODWORD(v54) = 0;
  LODWORD(v52) = 0;
  LODWORD(v47) = 0;
  v53 = 0LL;
  v51 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  memset(v55, 0, sizeof(v55));
  v56 = 0LL;
  v48 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  if ( Endpoint_IsProxyEndpoint(a2) )
  {
    v9 = 16776704;
    v10 = -1;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 96);
    v9 = *(_DWORD *)(v11 + 16);
    v10 = *(_DWORD *)(v11 + 20);
  }
  DWORD2(v48) = v10;
  DWORD1(v48) = v9 - 4096;
  v12 = (*(_BYTE *)(a2 + 107) & 3) == 0;
  v13 = *(_BYTE *)(a2 + 107) & 3;
  LODWORD(v48) = v13;
  if ( v12 )
  {
    v19 = ControlFunctionTable;
    HIDWORD(v48) = 1;
    LODWORD(v49) = 400;
    IsSecureDevice = Controller_IsSecureDevice(a1);
    v12 = (*(_BYTE *)(a1 + 736) & 8) == 0;
    DWORD2(v49) = IsSecureDevice == 0 ? v21 : 0;
    if ( v12 )
    {
      goto LABEL_10;
    }
    goto LABEL_15;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    HIDWORD(v48) = 3;
    LODWORD(v49) = 448;
    DWORD2(v49) = 0;
    v19 = IsochFunctionTable;
    if ( !Endpoint_IsProxyEndpoint(a2) )
    {
LABEL_10:
      DWORD1(v49) = v21;
      goto LABEL_11;
    }
LABEL_15:
    DWORD1(v49) = 4096;
    goto LABEL_11;
  }
  if ( (unsigned int)(v14 - 1) >= 2 )
  {
    return (unsigned int)-1073741823;
  }
  Bulk_GetConfiguration(a1, 3LL, (__int64)&v48);
  v18 = HIDWORD(v48);
  v19 = v50;
  v20 = v49;
LABEL_11:
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x21 )
    {
      LODWORD(v55[0]) = v17;
    }
    else
    {
      LODWORD(v55[0]) = *(_DWORD *)(WdfStructures + 264);
    }
  }
  else
  {
    LODWORD(v55[0]) = 96;
  }
  v23 = v55[10];
  LODWORD(v55[1]) = 2;
  HIDWORD(v55[0]) = v18;
  if ( v18 == 2 )
  {
    v23 = v17;
  }
  LODWORD(v55[10]) = v23;
  v55[2] = v19[20];
  v55[9] = v19[21];
  v47 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v44) = v17;
    }
    else
    {
      LODWORD(v44) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v44) = 56;
  }
  v47 = off_140070270;
  *((_QWORD *)&v46 + 1) = v20;
  *((_QWORD *)&v44 + 1) = TR_WdfEvtCleanupCallback;
  DWORD2(v45) = v16;
  HIDWORD(v45) = v16;
  *(_QWORD *)&v46 = a3;
  IsProxyEndpoint = Endpoint_IsProxyEndpoint(a2);
  v25 = *(_QWORD *)a1;
  v27 = v26;
  if ( IsProxyEndpoint )
  {
    v27 = 2;
  }
  DWORD2(v45) = v27;
  SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01033 + 1216))(
                   WdfDriverGlobals,
                   v25,
                   v55,
                   &v44,
                   &v56);
  if ( SecureObject < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)SecureObject;
    }
    v28 = 10;
    *(_DWORD *)v43 = SecureObject;
    *(_DWORD *)v42 = a4;
    v29 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 16) + 143LL);
    *(_DWORD *)v41 = *(_DWORD *)(a2 + 160);
    *(_DWORD *)v40 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 16) + 143LL);
LABEL_30:
    WPP_RECORDER_SF_DDDd(
      *(PVOID *)(a1 + 72),
      2u,
      v29,
      v28,
      (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
      *(_DWORD *)v40,
      *(_DWORD *)v41,
      *(_DWORD *)v42,
      *(_DWORD *)v43);
    return (unsigned int)SecureObject;
  }
  v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v56,
          off_140070270);
  v31 = v48;
  v32 = v30;
  v33 = v49;
  *(_QWORD *)(v30 + 40) = a1;
  *(_OWORD *)v30 = v31;
  *(_OWORD *)(v30 + 16) = v33;
  *(_QWORD *)(v30 + 32) = v19;
  *(_QWORD *)(v30 + 48) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(v30 + 56) = a2;
  *(_DWORD *)(v30 + 64) = a4;
  *(_QWORD *)(v30 + 72) = v56;
  *(_QWORD *)(v30 + 312) = 0LL;
  *(_DWORD *)(v30 + 320) = 0;
  if ( Controller_IsSecureDevice(a1) )
  {
    if ( *(_DWORD *)(a1 + 1176) == 2 )
    {
      IsSecureUsbDevice = XilUsbDevice_IsSecureUsbDevice(*(_QWORD *)(a2 + 16));
    }
    else
    {
      IsSecureUsbDevice = 1;
    }
    *(_BYTE *)(v32 + 288) = IsSecureUsbDevice;
    v35 = v19[24];
    v52 = 0LL;
    v51 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x43 )
      {
        LODWORD(v51) = -1;
      }
      else
      {
        LODWORD(v51) = *(_DWORD *)(WdfStructures + 536);
      }
    }
    else
    {
      LODWORD(v51) = 24;
    }
    *((_QWORD *)&v51 + 1) = v35;
    LOBYTE(v52) = 1;
    v47 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v44) = -1;
      }
      else
      {
        LODWORD(v44) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v44) = 56;
    }
    *(_QWORD *)&v46 = v56;
    *((_QWORD *)&v45 + 1) = 0x100000001LL;
    SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
                     WdfDriverGlobals,
                     &v51,
                     &v44,
                     v32 + 88);
    if ( SecureObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)SecureObject;
      }
      v28 = 11;
      goto LABEL_48;
    }
  }
  else
  {
    *(_BYTE *)(v32 + 288) = 0;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(v32 + 96));
  *(_QWORD *)(v32 + 216) = v32 + 208;
  *(_QWORD *)(v32 + 208) = v32 + 208;
  *(_QWORD *)(v32 + 232) = v32 + 224;
  *(_QWORD *)(v32 + 224) = v32 + 224;
  if ( *(_BYTE *)(v32 + 288) )
  {
    SecureObject = TR_CreateSecureObject(v32);
    if ( SecureObject < 0 )
    {
      return (unsigned int)SecureObject;
    }
  }
  else
  {
    SecureObject = TR_EnsureSegments(v32, 1u, 0);
    if ( SecureObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)SecureObject;
      }
      v36 = *(_QWORD *)(v32 + 48);
      v28 = 12;
      goto LABEL_49;
    }
  }
  v37 = v19[22];
  if ( v37 )
  {
    SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64))(WdfFunctions_01033 + 1328))(
                     WdfDriverGlobals,
                     v56,
                     v37,
                     v32);
    if ( SecureObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)SecureObject;
      }
      v28 = 13;
      goto LABEL_48;
    }
  }
  v38 = v19[23];
  v54 = 0LL;
  v53 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x17 )
    {
      LODWORD(v53) = -1;
    }
    else
    {
      LODWORD(v53) = *(_DWORD *)(WdfStructures + 184);
    }
  }
  else
  {
    LODWORD(v53) = 24;
  }
  *((_QWORD *)&v53 + 1) = v38;
  v47 = 0LL;
  LOBYTE(v54) = 1;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v44) = -1;
    }
    else
    {
      LODWORD(v44) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v44) = 56;
  }
  *(_QWORD *)&v46 = v56;
  *((_QWORD *)&v45 + 1) = 0x100000001LL;
  SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033
                                                                                                 + 888))(
                   WdfDriverGlobals,
                   &v53,
                   &v44,
                   v32 + 80);
  if ( SecureObject < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)SecureObject;
    }
    v28 = 14;
    goto LABEL_48;
  }
  *(_QWORD *)(v32 + 176) = TR_AcquireSegment(v32);
  SecureObject = ((__int64 (__fastcall *)(__int64))*v19)(v32);
  if ( SecureObject >= 0 )
  {
    Counter_CreateTransferRingInstance(*(__int64 **)(v32 + 56), *(_DWORD *)(v32 + 64), (PPCW_INSTANCE *)(v32 + 248));
    *a5 = v32;
    return (unsigned int)SecureObject;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v28 = 15;
LABEL_48:
    v36 = *(_QWORD *)(a2 + 16);
LABEL_49:
    *(_DWORD *)v43 = SecureObject;
    *(_DWORD *)v42 = a4;
    *(_DWORD *)v41 = *(_DWORD *)(a2 + 160);
    *(_DWORD *)v40 = *(unsigned __int8 *)(v36 + 143);
    goto LABEL_30;
  }
  return (unsigned int)SecureObject;
}
