/*
 * XREFs of VmProxyAddRemovePath @ 0x140082E5C
 * Callers:
 *     PciControl_DeviceControl @ 0x140082D94 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     VmProxyAddPath @ 0x140068050 (VmProxyAddPath.c)
 *     VmProxyRemovePath @ 0x140068704 (VmProxyRemovePath.c)
 *     VmProxyValidatePrefix @ 0x14006888C (VmProxyValidatePrefix.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1400688BC (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyAddRemovePath(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned int *v4; // r10
  unsigned int v7; // edx
  unsigned int v8; // ecx
  _WORD *v9; // rsi
  const wchar_t *v10; // rdi
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // ecx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned __int16 v17; // di
  int Default; // eax
  int v19; // edx

  v4 = *(unsigned int **)(a2 + 24);
  if ( !v4 )
    return (unsigned int)-1073741811;
  v7 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( a3 )
  {
    if ( v7 >= 0x14 )
    {
      v8 = v4[4];
      v9 = v4 + 5;
      v11 = *v4;
      v10 = (const wchar_t *)(v4 + 1);
      v12 = v8 + 20;
      goto LABEL_5;
    }
    return (unsigned int)-1073741811;
  }
  if ( v7 < 4 )
    return (unsigned int)-1073741811;
  v8 = *v4;
  v9 = v4 + 1;
  v10 = 0LL;
  v11 = 0;
  v12 = *v4 + 4;
LABEL_5:
  if ( v7 < v12 )
    return (unsigned int)-1073741811;
  if ( (v8 & 1) != 0 )
    return (unsigned int)-1073741811;
  v13 = v8 >> 1;
  if ( v13 < 5 || v9[v13 - 1] )
    return (unsigned int)-1073741811;
  if ( !v10 || (v14 = VmProxyValidatePrefix((__int64)v10, v11), v14 >= 0) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
    if ( a4 )
    {
      v14 = VmProxyAddPath(a1, v9, (__int64)v10);
      if ( v14 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
          goto LABEL_27;
        v17 = 14;
LABEL_26:
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v15, v16);
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_d(Default, v19, 1, v17, (__int64)&WPP_21757cae172839c3bf7ee0615dbb680b_Traceguids, v14);
LABEL_27:
        KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
        KeLeaveCriticalRegion();
        return (unsigned int)v14;
      }
    }
    else
    {
      v14 = VmProxyRemovePath(a1, (__int64)v9, v10);
      if ( v14 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
          goto LABEL_27;
        v17 = 15;
        goto LABEL_26;
      }
    }
    v14 = VmProxyWriteDevicePathsToRegistry(a1);
    if ( v14 >= 0 )
    {
      KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
      KeLeaveCriticalRegion();
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
      goto LABEL_27;
    v17 = 16;
    goto LABEL_26;
  }
  return (unsigned int)v14;
}
