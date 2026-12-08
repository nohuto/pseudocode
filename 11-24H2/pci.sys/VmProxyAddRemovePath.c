/*
 * XREFs of VmProxyAddRemovePath
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     VmProxyAddPath
 *     VmProxyRemovePath
 *     VmProxyValidatePrefix
 *     VmProxyWriteDevicePathsToRegistry
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall VmProxyAddRemovePath(__int64 a1, _IRP *a2, char a3, char a4)
{
  unsigned int *MasterIrp; // r10
  unsigned int Options; // edx
  unsigned int v8; // ecx
  unsigned __int16 *v9; // rsi
  const wchar_t *v10; // rdi
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // ecx
  int v14; // ebx
  USHORT v15; // di
  RECORDER_LOG Default; // rax

  MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    return (unsigned int)-1073741811;
  }
  Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( a3 )
  {
    if ( Options >= 0x14 )
    {
      v8 = MasterIrp[4];
      v9 = (unsigned __int16 *)(MasterIrp + 5);
      v11 = *MasterIrp;
      v10 = (const wchar_t *)(MasterIrp + 1);
      v12 = v8 + 20;
      goto LABEL_5;
    }
    return (unsigned int)-1073741811;
  }
  if ( Options < 4 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *MasterIrp;
  v9 = (unsigned __int16 *)(MasterIrp + 1);
  v10 = 0LL;
  v11 = 0;
  v12 = *MasterIrp + 4;
LABEL_5:
  if ( Options < v12 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (v8 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v13 = v8 >> 1;
  if ( v13 < 5 || v9[v13 - 1] )
  {
    return (unsigned int)-1073741811;
  }
  if ( !v10 || (v14 = VmProxyValidatePrefix((__int64)v10, v11), v14 >= 0) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
    if ( a4 )
    {
      v14 = VmProxyAddPath(a1, v9, v10);
      if ( v14 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        {
          goto LABEL_27;
        }
        v15 = 14;
LABEL_26:
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        WPP_RECORDER_SF_d(Default, 2u, 1u, v15, (LPGUID)&WPP_21757cae172839c3bf7ee0615dbb680b_Traceguids, v14);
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
        {
          goto LABEL_27;
        }
        v15 = 15;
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
    {
      goto LABEL_27;
    }
    v15 = 16;
    goto LABEL_26;
  }
  return (unsigned int)v14;
}
