/*
 * XREFs of DpiFdoStopAdapter
 * Callers:
 *     DpiFdoHandleStopDevice
 *     DpiKsrStopAdapter
 *     DpiLdaStopAllAdaptersInChain
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DpiBrightnessStopDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiDestroyBlockList
 *     DpiDxgkDdiDisplayDetectControl
 *     DpiDxgkDdiStopDevice
 *     DpiFdoDestroyRelatedObjects
 *     DpiFdoDetermineAffectedSession
 *     DpiFdoDisarmWaitWake
 *     DpiFdoDisconnectInterrupt
 *     DpiFdoIsDevicePresent
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoIsPostDevice
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DpiPnpNotifyGdi
 *     DpiRemoveAdapter
 *     DxgkCompletePnPTransition
 *     DxgkStartPnPStop
 *     DxgkStartPnPTransition
 *     memset
 */

__int64 __fastcall DpiFdoStopAdapter(struct _DEVICE_OBJECT *a1, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  char *DeviceExtension; // rdi
  __int64 v5; // r13
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  unsigned __int64 v9; // r14
  struct _PNP_TRANS_TOKEN *started; // rbx
  DXGADAPTER *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // r9d
  __int64 *v16; // r8
  __int64 v17; // rcx
  __int128 *v18; // rax
  int IsDevicePresent; // eax
  char v20; // bl
  bool IsMsBddAnchoredDevice; // dl
  __int64 v22; // rcx
  __int64 v23; // r8
  POHANDLE v24; // rcx
  __int64 v25; // rdx
  char v27[16]; // [rsp+30h] [rbp-49h] BYREF
  _OWORD v28[5]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v29; // [rsp+90h] [rbp+17h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+27h]

  v27[0] = 0;
  memset(v28, 0, 0x48uLL);
  DeviceExtension = (char *)a1->DeviceExtension;
  v5 = *((_QWORD *)DeviceExtension + 5);
  *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
  v6 = *((_DWORD *)DeviceExtension + 59);
  ++*((_DWORD *)DeviceExtension + 69);
  *((_DWORD *)DeviceExtension + 60) = v6;
  v7 = *((_DWORD *)DeviceExtension + 688);
  *((_DWORD *)DeviceExtension + 59) = 4;
  if ( (v7 & 1) == 0 )
  {
    DpiFdoDisarmWaitWake((__int64)a1);
  }
  if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v8 = *((_QWORD *)DeviceExtension + 337);
    v28[0] = 0x480000001EuLL;
    DWORD1(v28[3]) = (unsigned int)a1 & 0xFFFF00;
    memset(&v28[1], 0, 28);
    LODWORD(v28[3]) = 36;
    *((_QWORD *)&v28[3] + 1) = 0LL;
    *(_QWORD *)&v28[4] = v8;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v28, *((_QWORD *)DeviceExtension + 737));
    if ( !DeviceExtension[480] )
    {
      KeWaitForSingleObject(DeviceExtension + 4264, Executive, 0, 0, 0LL);
    }
    v9 = DpiFdoDetermineAffectedSession(*((_QWORD *)DeviceExtension + 3));
    started = (struct _PNP_TRANS_TOKEN *)DxgkStartPnPTransition(0LL, v9);
    if ( !started )
    {
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 17852;
    }
    if ( *((_DWORD *)DeviceExtension + 1030) != 3 )
    {
      v11 = (DXGADAPTER *)*((_QWORD *)DeviceExtension + 504);
      if ( v11 )
      {
        DxgkStartPnPStop(v11);
      }
    }
    if ( (DeviceExtension[4040] & 1) != 0 || (struct _DEVICE_OBJECT *)qword_14016CEA8 == a1 )
    {
      v12 = *((_QWORD *)DeviceExtension + 6);
      v13 = *((_QWORD *)DeviceExtension + 5);
      v29 = 0LL;
      LODWORD(v29) = 83886077;
      v30 = 0LL;
      v14 = DpiDxgkDdiDisplayDetectControl((__int64)DeviceExtension, v13, v12, (unsigned int *)&v29);
      if ( v14 < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v5 + 1128), v14);
        WdLogGlobalForLineNumber = 17895;
      }
      if ( (struct _DEVICE_OBJECT *)qword_14016CEB0 == a1 )
      {
        LOBYTE(word_14016CE9C) = 0;
        qword_14016CEB0 = 0LL;
      }
      if ( (struct _DEVICE_OBJECT *)qword_14016CEA8 == a1 )
      {
        word_14016CE9C = 0;
        qword_14016CEA8 = 0LL;
      }
      ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      ReleaseMiniportListMutex();
      if ( (DeviceExtension[4040] & 1) != 0 )
      {
        DpiPnpNotifyGdi((__int64)a1, 0, (__int64)started, v9, 1, (__int64)a2);
      }
      else
      {
        DxgkCompletePnPTransition(started);
      }
      AcquireMiniportListMutex();
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    }
    else
    {
      DxgkCompletePnPTransition(started);
    }
    IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 178, 0);
    if ( *((_QWORD *)DeviceExtension + 359) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 179, 0);
    }
    if ( DeviceExtension[5824] )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 363, 0);
      RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 363);
    }
    if ( *((_QWORD *)DeviceExtension + 361) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 180, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 365) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 182, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 367) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 183, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 371) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 185, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 369) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 184, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 373) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 186, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 363) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 181, 0);
    }
    if ( DpiFdoIsMsBddAnchoredDevice((__int64)a1) && dword_14016D2A4 != -1 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite((PERESOURCE)(DeviceExtension + 3440), 1u);
      v15 = 0;
      v16 = (__int64 *)*((_QWORD *)DeviceExtension + 473);
      if ( *((_DWORD *)DeviceExtension + 950) )
      {
        v17 = *((_QWORD *)DeviceExtension + 473);
        do
        {
          if ( *v16 == v17 )
          {
            break;
          }
          if ( *((_DWORD *)v16 + 126) == dword_14016D2A4 )
          {
            v18 = (__int128 *)v16[116];
            if ( v18 )
            {
              xmmword_14016D220 = *v18;
              xmmword_14016D230 = v18[1];
              xmmword_14016D240 = v18[2];
              xmmword_14016D250 = v18[3];
              xmmword_14016D260 = v18[4];
              xmmword_14016D270 = v18[5];
              xmmword_14016D280 = v18[6];
              xmmword_14016D290 = v18[7];
              v17 = *((_QWORD *)DeviceExtension + 473);
            }
          }
          v16 = (__int64 *)*v16;
          ++v15;
        }
        while ( v15 < *((_DWORD *)DeviceExtension + 950) );
      }
      ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
      KeLeaveCriticalRegion();
    }
    DpiFdoDestroyRelatedObjects((__int64)a1, a2, 0);
    DpiBrightnessStopDevice(a1);
    DpiDestroyBlockList((__int64)DeviceExtension);
    if ( *((_DWORD *)DeviceExtension + 1030) != 3 )
    {
      DpiRemoveAdapter((__int64)DeviceExtension, 0, 0, 1);
    }
    KeSetEvent((PRKEVENT)(DeviceExtension + 3664), 0, 0);
  }
  else
  {
    v28[0] = 0x4000000006uLL;
    DWORD1(v28[3]) = (unsigned int)a1 & 0xFFFF00;
    memset(&v28[1], 0, 28);
    LODWORD(v28[3]) = 36;
    *((_QWORD *)&v28[3] + 1) = 0LL;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v28, 0x200000000LL);
  }
  IsDevicePresent = DpiFdoIsDevicePresent((__int64)DeviceExtension, v27);
  v20 = v27[0];
  if ( IsDevicePresent < 0 )
  {
    v20 = 1;
  }
  IsMsBddAnchoredDevice = DpiFdoIsMsBddAnchoredDevice((__int64)a1);
  if ( IsMsBddAnchoredDevice || DpiFdoIsPostDevice(v22) )
  {
    if ( v20 )
    {
      v23 = (unsigned int)DpiFdoStopDeviceAndReleasePostDisplayOwnership((__int64)a1, 0);
    }
    else if ( IsMsBddAnchoredDevice )
    {
      dword_14016D2A0 = 2;
    }
  }
  if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    DeviceExtension[4040] &= ~4u;
  }
  if ( v20 && (int)v23 < 0 )
  {
    DpiDxgkDdiStopDevice(v5, *((_QWORD *)DeviceExtension + 6), v23);
  }
  if ( *((_QWORD *)DeviceExtension + 174) )
  {
    DpiFdoDisconnectInterrupt((__int64)a1);
  }
  v24 = (POHANDLE)*((_QWORD *)DeviceExtension + 61);
  if ( v24 )
  {
    PoFxUnregisterDevice(v24);
    *(_QWORD *)(*((_QWORD *)DeviceExtension + 504) + 3280LL) = 0LL;
    *((_QWORD *)DeviceExtension + 61) = 0LL;
  }
  memset(v28, 0, 0x48uLL);
  v28[0] = 0x4000000006uLL;
  memset(&v28[1], 0, 28);
  LODWORD(v28[3]) = 36;
  DWORD1(v28[3]) = (unsigned int)a1 & 0xFFFF00;
  *((_QWORD *)&v28[3] + 1) = 1LL;
  if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v25 = *((_QWORD *)DeviceExtension + 737);
  }
  else
  {
    v25 = 0x200000000LL;
  }
  return DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v28, v25);
}
