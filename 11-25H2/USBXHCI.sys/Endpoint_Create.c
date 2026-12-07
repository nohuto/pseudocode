/*
 * XREFs of Endpoint_Create
 * Callers:
 *     Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd
 *     Endpoint_UcxEvtUsbDeviceEndpointAdd
 *     Endpoint_UcxEvtUsbDeviceEndpointAdd_V2
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Endpoint_CreateClearStallContext
 *     Endpoint_SetType
 *     Etw_EndpointCreate
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     TR_Create
 *     TR_GetWdfQueue
 *     UsbDevice_AddEndpointToDeviceEndpointList
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_ddqDdd
 *     XilEndpoint_AcquireBuffer
 *     XilEndpoint_Create
 *     XilRegister_GetContextSize
 */

__int64 __fastcall Endpoint_Create(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v9; // rsi
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rdx
  char IsSecureDevice; // al
  int v14; // edx
  int v15; // ecx
  int v16; // edx
  int ClearStallContext; // edi
  unsigned int v18; // ebx
  __int64 v19; // rax
  USHORT v20; // r9
  unsigned int v21; // ebx
  __int64 v22; // rax
  __int64 v23; // rbx
  char v24; // al
  bool v25; // zf
  unsigned int v26; // ebx
  __int64 v27; // rax
  _DEVICE_OBJECT *v28; // rax
  PIO_WORKITEM WorkItem; // rax
  unsigned int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  int ContextSize; // eax
  unsigned int v44; // edx
  __int64 WdfQueue; // rax
  __int64 v46; // rcx
  __int64 v47; // rcx
  int MessageGuid; // [rsp+28h] [rbp-91h]
  __int64 v50; // [rsp+30h] [rbp-89h]
  char v51[8]; // [rsp+38h] [rbp-81h]
  __int64 v52; // [rsp+40h] [rbp-79h]
  char v53[8]; // [rsp+68h] [rbp-51h] BYREF
  __int128 v54; // [rsp+70h] [rbp-49h] BYREF
  __int128 v55; // [rsp+80h] [rbp-39h]
  __int128 v56; // [rsp+90h] [rbp-29h]
  void *v57; // [rsp+A0h] [rbp-19h]
  __int128 v58; // [rsp+A8h] [rbp-11h] BYREF
  __int128 v59; // [rsp+B8h] [rbp-1h]
  __int64 v60; // [rsp+C8h] [rbp+Fh]
  __int64 v61; // [rsp+D0h] [rbp+17h]
  __int64 v62; // [rsp+118h] [rbp+5Fh] BYREF

  v62 = a3;
  DWORD1(v54) = 0;
  DWORD1(v58) = 0;
  *(_QWORD *)v53 = 0LL;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140071310);
  v61 = *(_QWORD *)(v9 + 88);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = *(unsigned __int8 *)(a4 + 2);
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1400711A8);
    HIDWORD(v52) = HIDWORD(a4);
    WPP_RECORDER_SF_ddqDdd(
      *(PVOID *)(v9 + 72),
      v12,
      (v10 >> 7) + 2 * (*(_BYTE *)(a4 + 2) & 0x7F),
      *(_BYTE *)(a4 + 3) & 3,
      MessageGuid,
      *(_BYTE *)(v11 + 143),
      (v10 >> 7) + 2 * (*(_BYTE *)(a4 + 2) & 0x7F));
  }
  v56 = 0LL;
  DWORD1(v54) = 0;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v54) = -1;
    }
    else
    {
      LODWORD(v54) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v54) = 56;
  }
  v57 = off_140071068;
  *((_QWORD *)&v55 + 1) = 0x100000001LL;
  *((_QWORD *)&v54 + 1) = Endpoint_EvtEndpointCleanupCallback;
  *(_QWORD *)&v55 = Endpoint_EvtDestroyCallback;
  IsSecureDevice = Controller_IsSecureDevice(v9);
  v15 = v14;
  v16 = v14 + 1;
  if ( IsSecureDevice )
  {
    v15 = v16;
  }
  DWORD2(v55) = v15;
  ClearStallContext = qword_140071E50(UcxDriverGlobals, a2, &v62, &v54, v53);
  if ( ClearStallContext >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = *(unsigned __int8 *)(a4 + 2);
      v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1400711A8);
      *(_DWORD *)v51 = (v21 >> 7) + 2 * (*(_BYTE *)(a4 + 2) & 0x7F);
      LODWORD(v50) = *(unsigned __int8 *)(v22 + 143);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(v9 + 72),
        4u,
        0xDu,
        0x11u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v50,
        *(_QWORD *)v51,
        *(_QWORD *)v53);
    }
    v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)v53,
            off_140071068);
    KeInitializeEvent((PRKEVENT)(v23 + 48), NotificationEvent, 0);
    v60 = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x37 )
      {
        LODWORD(v58) = -1;
      }
      else
      {
        LODWORD(v58) = *(_DWORD *)(WdfStructures + 440);
      }
    }
    else
    {
      LODWORD(v58) = 40;
    }
    LODWORD(v59) = 0;
    DWORD2(v59) = 0;
    *((_QWORD *)&v58 + 1) = Endpoint_WdfEvtStateMachineTimer;
    v24 = v60;
    BYTE4(v59) = 1;
    v25 = (*(_QWORD *)(v9 + 744) & 0x40000LL) == 0;
    v54 = 0LL;
    if ( !v25 )
    {
      v24 = 1;
    }
    LOBYTE(v60) = v24;
    v57 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v54) = -1;
      }
      else
      {
        LODWORD(v54) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v54) = 56;
    }
    *(_QWORD *)&v56 = *(_QWORD *)v53;
    *((_QWORD *)&v55 + 1) = 0x100000001LL;
    ClearStallContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
                          WdfDriverGlobals,
                          &v58,
                          &v54,
                          v23 + 1328);
    if ( ClearStallContext < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)ClearStallContext;
      }
      v26 = *(unsigned __int8 *)(a4 + 2);
      v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1400711A8);
      v20 = 18;
      goto LABEL_31;
    }
    v28 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(
                              WdfDriverGlobals,
                              *(_QWORD *)v9);
    WorkItem = IoAllocateWorkItem(v28);
    *(_QWORD *)(v23 + 1304) = WorkItem;
    if ( !WorkItem )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = *(unsigned __int8 *)(a4 + 2);
        v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                WdfDriverGlobals,
                a2,
                off_1400711A8);
        *(_DWORD *)v51 = (v30 >> 7) + 2 * (*(_BYTE *)(a4 + 2) & 0x7F);
        LODWORD(v50) = *(unsigned __int8 *)(v31 + 143);
        WPP_RECORDER_SF_dd(
          *(PVOID *)(v9 + 72),
          2u,
          0xDu,
          0x13u,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          v50,
          *(_QWORD *)v51);
      }
      return (unsigned int)-1073741670;
    }
    *(_DWORD *)(v23 + 1200) = 0;
    *(_DWORD *)(v23 + 1172) = 2000;
    *(_DWORD *)(v23 + 1296) = 2000;
    *(_QWORD *)(v23 + 1288) = &ESMStateTable;
    *(_QWORD *)(v23 + 1280) = v23;
    *(_BYTE *)(v23 + 1338) = Controller_IsSecureDevice(v9);
    if ( *(_BYTE *)(g_WdfDriverUsbXhciContext + 28) && (*(_DWORD *)(v9 + 1444) & 1) != 0 )
    {
      *(_BYTE *)(v23 + 1338) = 1;
    }
    *(_QWORD *)v23 = v9;
    *(_QWORD *)(v23 + 8) = a2;
    v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1400711A8);
    v36 = a5;
    *(_QWORD *)(v23 + 16) = v32;
    *(_QWORD *)(v23 + 152) = 0LL;
    *(_QWORD *)(v23 + 296) = 0LL;
    *(_DWORD *)(v23 + 104) = *(_DWORD *)a4;
    *(_WORD *)(v23 + 108) = *(_WORD *)(a4 + 4);
    *(_BYTE *)(v23 + 110) = *(_BYTE *)(a4 + 6);
    if ( v36 )
    {
      *(_DWORD *)(v23 + 119) = *(_DWORD *)v36;
      *(_WORD *)(v23 + 123) = *(_WORD *)(v36 + 4);
    }
    if ( a6 )
    {
      *(_QWORD *)(v23 + 125) = *a6;
    }
    if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v36, v33, v34, v35) )
    {
      v37 = a7;
      if ( a7 )
      {
        *(_BYTE *)(v23 + 43) = 1;
        *(_QWORD *)(v23 + 111) = *v37;
      }
      else
      {
        *(_BYTE *)(v23 + 43) = 0;
      }
    }
    Endpoint_SetType(v23);
    if ( *(_DWORD *)(v23 + 136) == 1 || (unsigned int)(*(_DWORD *)(v23 + 136) - 2) < 2 )
    {
      v39 = 2 * (*(_BYTE *)(v23 + 106) & 0xF);
    }
    else
    {
      v39 = 2 * (*(_BYTE *)(v23 + 106) & 0xF) + 1;
    }
    *(_DWORD *)(v23 + 160) = v39;
    ClearStallContext = XilEndpoint_Create(v38);
    if ( ClearStallContext < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)ClearStallContext;
      }
      v26 = *(unsigned __int8 *)(a4 + 2);
      v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1400711A8);
      v20 = 20;
LABEL_31:
      LODWORD(v52) = ClearStallContext;
      *(_DWORD *)v51 = (v26 >> 7) + 2 * (*(_BYTE *)(a4 + 2) & 0x7F);
      LODWORD(v50) = *(unsigned __int8 *)(v27 + 143);
      goto LABEL_13;
    }
    v40 = *(_QWORD *)(v23 + 16);
    *(_QWORD *)(v23 + 288) = 0LL;
    if ( *(_DWORD *)(v40 + 20) == 3 && (*(_BYTE *)(v23 + 107) & 3) == 2 && (*(_BYTE *)(v23 + 122) & 0x1F) != 0 )
    {
      v41 = *(_QWORD *)v23;
      *(_BYTE *)(v23 + 41) = 1;
      if ( (*(_QWORD *)(v41 + 736) & 0x200000LL) != 0 )
      {
        ClearStallContext = Endpoint_CreateClearStallContext(v23);
        if ( ClearStallContext < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return (unsigned int)ClearStallContext;
          }
          v42 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                  WdfDriverGlobals,
                  a2,
                  off_1400711A8);
          v20 = 21;
          goto LABEL_61;
        }
        ContextSize = XilRegister_GetContextSize(v61);
        v44 = 2112;
        if ( ContextSize != 1 )
        {
          v44 = 1056;
        }
        *(_QWORD *)(v23 + 288) = XilEndpoint_AcquireBuffer((_BYTE *)v23, v44, (void **)v23, 0x33747045u);
      }
    }
    else
    {
      *(_BYTE *)(v23 + 41) = 0;
    }
    ClearStallContext = TR_Create(v9, v23, *(__int64 *)v53, *(_BYTE *)(v23 + 41) != 0, (__int64 *)(v23 + 96));
    if ( ClearStallContext >= 0 )
    {
      WdfQueue = TR_GetWdfQueue(*(_QWORD *)(v23 + 96));
      ((void (__fastcall *)(__int64, _QWORD, __int64))qword_140071E78)(UcxDriverGlobals, *(_QWORD *)v53, WdfQueue);
      if ( *(_DWORD *)(v23 + 160) == 1 )
      {
        *(_QWORD *)(*(_QWORD *)(v23 + 16) + 184LL) = v23;
      }
      v46 = *(_QWORD *)(v23 + 16);
      *(_QWORD *)(v23 + 24) = *(_QWORD *)v53;
      UsbDevice_AddEndpointToDeviceEndpointList(v46, *(__int64 *)v53, (_QWORD *)(v23 + 72));
      Etw_EndpointCreate(v47, (_QWORD *)v23);
      return (unsigned int)ClearStallContext;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)ClearStallContext;
    }
    v42 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1400711A8);
    v20 = 22;
LABEL_61:
    LODWORD(v52) = ClearStallContext;
    *(_DWORD *)v51 = *(_DWORD *)(v23 + 160);
    LODWORD(v50) = *(unsigned __int8 *)(v42 + 143);
    goto LABEL_13;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = *(unsigned __int8 *)(a4 + 2);
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1400711A8);
    v20 = 16;
    LODWORD(v52) = ClearStallContext;
    *(_DWORD *)v51 = (v18 >> 7) + 2 * (*(_BYTE *)(a4 + 2) & 0x7F);
    LODWORD(v50) = *(unsigned __int8 *)(v19 + 143);
LABEL_13:
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v9 + 72),
      2u,
      0xDu,
      v20,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      v50,
      *(_QWORD *)v51,
      v52);
  }
  return (unsigned int)ClearStallContext;
}
