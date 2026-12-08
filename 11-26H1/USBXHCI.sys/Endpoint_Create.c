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
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_ddqDdd
 *     XilEndpoint_AcquireBuffer
 *     XilEndpoint_Create
 *     XilRegister_GetContextSize
 */

__int64 __fastcall Endpoint_Create(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v9; // r14
  int v10; // ebx
  __int64 v11; // rax
  char IsSecureDevice; // al
  int v13; // edx
  int v14; // ecx
  int v15; // r15d
  int ClearStallContext; // edi
  int v17; // ebx
  __int64 v18; // rax
  USHORT v19; // r9
  ULONG v20; // r8d
  UCHAR v21; // dl
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rbx
  char v25; // al
  int v26; // ebx
  __int64 v27; // rax
  _DEVICE_OBJECT *v28; // rax
  PIO_WORKITEM WorkItem; // rax
  int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rax
  _BYTE *v42; // rsi
  __int64 v43; // rax
  int ContextSize; // eax
  unsigned int v45; // edx
  __int64 v46; // rax
  __int64 WdfQueue; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx
  int MessageGuid; // [rsp+20h] [rbp-B1h]
  __int64 v52; // [rsp+28h] [rbp-A9h]
  __int64 v53; // [rsp+30h] [rbp-A1h]
  char v54[8]; // [rsp+38h] [rbp-99h]
  char v55[8]; // [rsp+60h] [rbp-71h] BYREF
  __int128 v56; // [rsp+68h] [rbp-69h] BYREF
  __int128 v57; // [rsp+78h] [rbp-59h]
  __int128 v58; // [rsp+88h] [rbp-49h]
  void *v59; // [rsp+98h] [rbp-39h]
  __int128 v60; // [rsp+A0h] [rbp-31h] BYREF
  __int128 v61; // [rsp+B0h] [rbp-21h]
  __int64 v62; // [rsp+C0h] [rbp-11h]
  __int64 v63; // [rsp+C8h] [rbp-9h]
  __int64 v64; // [rsp+130h] [rbp+5Fh] BYREF

  v64 = a3;
  LODWORD(v59) = 0;
  *(_QWORD *)v55 = 0LL;
  LODWORD(v62) = 0;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070310);
  v63 = *(_QWORD *)(v9 + 88);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_BYTE *)(a4 + 2) >> 7;
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1400701A8);
    *(_DWORD *)&v54[4] = HIDWORD(a4);
    WPP_RECORDER_SF_ddqDdd(
      *(PVOID *)(v9 + 72),
      *(_WORD *)(a4 + 4) & 0x7FF,
      v10 | (2 * (*(_BYTE *)(a4 + 2) & 0x7Fu)),
      *(unsigned __int8 *)(a4 + 2),
      MessageGuid,
      *(_BYTE *)(v11 + 143),
      v10 | (2 * (*(_BYTE *)(a4 + 2) & 0x7F)));
  }
  v56 = 0LL;
  v59 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v56) = -1;
    }
    else
    {
      LODWORD(v56) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v56) = 56;
  }
  v59 = off_140070068;
  *((_QWORD *)&v57 + 1) = 0x100000001LL;
  *((_QWORD *)&v56 + 1) = Endpoint_EvtEndpointCleanupCallback;
  *(_QWORD *)&v57 = Endpoint_EvtDestroyCallback;
  IsSecureDevice = Controller_IsSecureDevice(v9);
  v14 = v13;
  v15 = v13 + 1;
  if ( IsSecureDevice )
  {
    v14 = v13 + 1;
  }
  DWORD2(v57) = v14;
  ClearStallContext = qword_140070D30(UcxDriverGlobals, a2, &v64, &v56, v55);
  if ( ClearStallContext >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = *(_BYTE *)(a4 + 2) >> 7;
      v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1400701A8);
      LODWORD(v53) = v22 | (2 * (*(_BYTE *)(a4 + 2) & 0x7F));
      LODWORD(v52) = *(unsigned __int8 *)(v23 + 143);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(v9 + 72),
        4u,
        0xDu,
        0x11u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v52,
        v53,
        *(_QWORD *)v55);
    }
    v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)v55,
            off_140070068);
    KeInitializeEvent((PRKEVENT)(v24 + 48), NotificationEvent, 0);
    v62 = 0LL;
    v60 = 0LL;
    v61 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x37 )
      {
        LODWORD(v60) = -1;
      }
      else
      {
        LODWORD(v60) = *(_DWORD *)(WdfStructures + 440);
      }
    }
    else
    {
      LODWORD(v60) = 40;
    }
    LODWORD(v61) = 0;
    *((_QWORD *)&v60 + 1) = Endpoint_WdfEvtStateMachineTimer;
    BYTE4(v61) = 1;
    DWORD2(v61) = 0;
    v25 = v62;
    if ( (*(_DWORD *)(v9 + 744) & 0x40000) != 0 )
    {
      v25 = 1;
    }
    LOBYTE(v62) = v25;
    v59 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v56) = -1;
      }
      else
      {
        LODWORD(v56) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v56) = 56;
    }
    *(_QWORD *)&v58 = *(_QWORD *)v55;
    *((_QWORD *)&v57 + 1) = 0x100000001LL;
    ClearStallContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
                          WdfDriverGlobals,
                          &v60,
                          &v56,
                          v24 + 1328);
    if ( ClearStallContext >= 0 )
    {
      v28 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(
                                WdfDriverGlobals,
                                *(_QWORD *)v9);
      WorkItem = IoAllocateWorkItem(v28);
      *(_QWORD *)(v24 + 1304) = WorkItem;
      if ( !WorkItem )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v30 = *(_BYTE *)(a4 + 2) >> 7;
          v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                  WdfDriverGlobals,
                  a2,
                  off_1400701A8);
          LODWORD(v53) = v30 | (2 * (*(_BYTE *)(a4 + 2) & 0x7F));
          LODWORD(v52) = *(unsigned __int8 *)(v31 + 143);
          WPP_RECORDER_SF_DD(
            *(PVOID *)(v9 + 72),
            2u,
            0xDu,
            0x13u,
            (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
            v52,
            v53);
        }
        return (unsigned int)-1073741670;
      }
      *(_DWORD *)(v24 + 1200) = 0;
      *(_DWORD *)(v24 + 1172) = 2000;
      *(_DWORD *)(v24 + 1296) = 2000;
      *(_QWORD *)(v24 + 1288) = &ESMStateTable;
      *(_QWORD *)(v24 + 1280) = v24;
      *(_BYTE *)(v24 + 1338) = Controller_IsSecureDevice(v9);
      if ( *(_BYTE *)(g_WdfDriverUsbXhciContext + 28) && (*(_DWORD *)(v9 + 1444) & 1) != 0 )
      {
        *(_BYTE *)(v24 + 1338) = 1;
      }
      *(_QWORD *)v24 = v9;
      *(_QWORD *)(v24 + 8) = a2;
      v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1400701A8);
      v33 = a5;
      *(_QWORD *)(v24 + 16) = v32;
      *(_QWORD *)(v24 + 152) = 0LL;
      *(_QWORD *)(v24 + 296) = 0LL;
      *(_DWORD *)(v24 + 104) = *(_DWORD *)a4;
      *(_WORD *)(v24 + 108) = *(_WORD *)(a4 + 4);
      *(_BYTE *)(v24 + 110) = *(_BYTE *)(a4 + 6);
      if ( v33 )
      {
        *(_DWORD *)(v24 + 119) = *(_DWORD *)v33;
        *(_WORD *)(v24 + 123) = *(_WORD *)(v33 + 4);
      }
      if ( a6 )
      {
        *(_QWORD *)(v24 + 125) = *a6;
      }
      if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() )
      {
        v34 = a7;
        if ( a7 )
        {
          *(_BYTE *)(v24 + 43) = 1;
          *(_QWORD *)(v24 + 111) = *v34;
        }
        else
        {
          *(_BYTE *)(v24 + 43) = 0;
        }
      }
      Endpoint_SetType(v24);
      if ( *(_DWORD *)(v24 + 136) == 1 || (unsigned int)(*(_DWORD *)(v24 + 136) - 2) < 2 )
      {
        v39 = 2 * (*(_BYTE *)(v24 + 106) & 0xF);
      }
      else
      {
        v39 = (2 * (*(_BYTE *)(v24 + 106) & 0xF)) | 1;
      }
      *(_DWORD *)(v24 + 160) = v39;
      ClearStallContext = XilEndpoint_Create(v36, v35, v37, v38);
      if ( ClearStallContext >= 0 )
      {
        v40 = *(_QWORD *)(v24 + 16);
        *(_QWORD *)(v24 + 288) = 0LL;
        if ( *(_DWORD *)(v40 + 20) == 3 && (*(_BYTE *)(v24 + 107) & 3) == 2 && (*(_BYTE *)(v24 + 122) & 0x1F) != 0 )
        {
          v41 = *(_QWORD *)v24;
          v42 = (_BYTE *)(v24 + 41);
          *(_BYTE *)(v24 + 41) = 1;
          if ( (*(_DWORD *)(v41 + 736) & 0x200000) != 0 )
          {
            ClearStallContext = Endpoint_CreateClearStallContext(v24);
            if ( ClearStallContext < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                return (unsigned int)ClearStallContext;
              }
              v43 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      a2,
                      off_1400701A8);
              *(_DWORD *)v54 = ClearStallContext;
              v19 = 21;
              LODWORD(v53) = *(_DWORD *)(v24 + 160);
              LODWORD(v52) = *(unsigned __int8 *)(v43 + 143);
              goto LABEL_32;
            }
            ContextSize = XilRegister_GetContextSize(v63);
            v45 = 2112;
            if ( ContextSize != 1 )
            {
              v45 = 1056;
            }
            *(_QWORD *)(v24 + 288) = XilEndpoint_AcquireBuffer((_BYTE *)v24, v45, (void **)v24, 0x33747045u);
          }
        }
        else
        {
          v42 = (_BYTE *)(v24 + 41);
          *(_BYTE *)(v24 + 41) = 0;
        }
        ClearStallContext = TR_Create(v9, v24, *(__int64 *)v55, *v42 != 0, (__int64 *)(v24 + 96));
        if ( ClearStallContext >= 0 )
        {
          WdfQueue = TR_GetWdfQueue(*(_QWORD *)(v24 + 96));
          ((void (__fastcall *)(__int64, _QWORD, __int64))qword_140070D58)(UcxDriverGlobals, *(_QWORD *)v55, WdfQueue);
          if ( *(_DWORD *)(v24 + 160) == 1 )
          {
            *(_QWORD *)(*(_QWORD *)(v24 + 16) + 184LL) = v24;
          }
          v48 = *(_QWORD *)(v24 + 16);
          *(_QWORD *)(v24 + 24) = *(_QWORD *)v55;
          UsbDevice_AddEndpointToDeviceEndpointList(v48, *(__int64 *)v55, (_QWORD *)(v24 + 72));
          Etw_EndpointCreate(v49, (_QWORD *)v24);
          return (unsigned int)ClearStallContext;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)ClearStallContext;
        }
        v46 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                WdfDriverGlobals,
                a2,
                off_1400701A8);
        *(_DWORD *)v54 = ClearStallContext;
        v19 = 22;
        LODWORD(v53) = *(_DWORD *)(v24 + 160);
        LODWORD(v52) = *(unsigned __int8 *)(v46 + 143);
LABEL_32:
        v20 = 13;
        v21 = 2;
        goto LABEL_13;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)ClearStallContext;
      }
      v26 = *(_BYTE *)(a4 + 2) >> 7;
      v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1400701A8);
      v19 = 20;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)ClearStallContext;
      }
      v26 = *(_BYTE *)(a4 + 2) >> 7;
      v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1400701A8);
      v19 = 18;
    }
    *(_DWORD *)v54 = ClearStallContext;
    LODWORD(v53) = v26 | (2 * (*(_BYTE *)(a4 + 2) & 0x7F));
    LODWORD(v52) = *(unsigned __int8 *)(v27 + 143);
    goto LABEL_32;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = *(_BYTE *)(a4 + 2) >> 7;
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1400701A8);
    v19 = v15 + 14;
    *(_DWORD *)v54 = ClearStallContext;
    v20 = v15 + 11;
    v21 = v15;
    LODWORD(v53) = v17 | (2 * (*(_BYTE *)(a4 + 2) & 0x7F));
    LODWORD(v52) = *(unsigned __int8 *)(v18 + 143);
LABEL_13:
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v9 + 72),
      v21,
      v20,
      v19,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      v52,
      v53,
      *(_QWORD *)v54);
  }
  return (unsigned int)ClearStallContext;
}
