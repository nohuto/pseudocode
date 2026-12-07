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
  __int64 v33; // rdx
  __int64 v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // rax
  _BYTE *v43; // rsi
  __int64 v44; // rax
  int ContextSize; // eax
  unsigned int v46; // edx
  __int64 v47; // rax
  __int64 WdfQueue; // rax
  __int64 v49; // rcx
  __int64 v50; // rcx
  int MessageGuid; // [rsp+20h] [rbp-B1h]
  __int64 v53; // [rsp+28h] [rbp-A9h]
  __int64 v54; // [rsp+30h] [rbp-A1h]
  char v55[8]; // [rsp+38h] [rbp-99h]
  char v56[8]; // [rsp+60h] [rbp-71h] BYREF
  __int128 v57; // [rsp+68h] [rbp-69h] BYREF
  __int128 v58; // [rsp+78h] [rbp-59h]
  __int128 v59; // [rsp+88h] [rbp-49h]
  void *v60; // [rsp+98h] [rbp-39h]
  __int128 v61; // [rsp+A0h] [rbp-31h] BYREF
  __int128 v62; // [rsp+B0h] [rbp-21h]
  __int64 v63; // [rsp+C0h] [rbp-11h]
  __int64 v64; // [rsp+C8h] [rbp-9h]
  __int64 v65; // [rsp+130h] [rbp+5Fh] BYREF

  v65 = a3;
  LODWORD(v60) = 0;
  *(_QWORD *)v56 = 0LL;
  LODWORD(v63) = 0;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070310);
  v64 = *(_QWORD *)(v9 + 88);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_BYTE *)(a4 + 2) >> 7;
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1400701A8);
    *(_DWORD *)&v55[4] = HIDWORD(a4);
    WPP_RECORDER_SF_ddqDdd(
      *(PVOID *)(v9 + 72),
      *(_WORD *)(a4 + 4) & 0x7FF,
      v10 | (2 * (*(_BYTE *)(a4 + 2) & 0x7Fu)),
      *(unsigned __int8 *)(a4 + 2),
      MessageGuid,
      *(_BYTE *)(v11 + 143),
      v10 | (2 * (*(_BYTE *)(a4 + 2) & 0x7F)));
  }
  v57 = 0LL;
  v60 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v57) = -1;
    }
    else
    {
      LODWORD(v57) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v57) = 56;
  }
  v60 = off_140070068;
  *((_QWORD *)&v58 + 1) = 0x100000001LL;
  *((_QWORD *)&v57 + 1) = Endpoint_EvtEndpointCleanupCallback;
  *(_QWORD *)&v58 = Endpoint_EvtDestroyCallback;
  IsSecureDevice = Controller_IsSecureDevice(v9);
  v14 = v13;
  v15 = v13 + 1;
  if ( IsSecureDevice )
  {
    v14 = v13 + 1;
  }
  DWORD2(v58) = v14;
  ClearStallContext = qword_140070D30(UcxDriverGlobals, a2, &v65, &v57, v56);
  if ( ClearStallContext >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = *(_BYTE *)(a4 + 2) >> 7;
      v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1400701A8);
      LODWORD(v54) = v22 | (2 * (*(_BYTE *)(a4 + 2) & 0x7F));
      LODWORD(v53) = *(unsigned __int8 *)(v23 + 143);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(v9 + 72),
        4u,
        0xDu,
        0x11u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v53,
        v54,
        *(_QWORD *)v56);
    }
    v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)v56,
            off_140070068);
    KeInitializeEvent((PRKEVENT)(v24 + 48), NotificationEvent, 0);
    v63 = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x37 )
      {
        LODWORD(v61) = -1;
      }
      else
      {
        LODWORD(v61) = *(_DWORD *)(WdfStructures + 440);
      }
    }
    else
    {
      LODWORD(v61) = 40;
    }
    LODWORD(v62) = 0;
    *((_QWORD *)&v61 + 1) = Endpoint_WdfEvtStateMachineTimer;
    BYTE4(v62) = 1;
    DWORD2(v62) = 0;
    v25 = v63;
    if ( (*(_DWORD *)(v9 + 744) & 0x40000) != 0 )
    {
      v25 = 1;
    }
    LOBYTE(v63) = v25;
    v60 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v57) = -1;
      }
      else
      {
        LODWORD(v57) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v57) = 56;
    }
    *(_QWORD *)&v59 = *(_QWORD *)v56;
    *((_QWORD *)&v58 + 1) = 0x100000001LL;
    ClearStallContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
                          WdfDriverGlobals,
                          &v61,
                          &v57,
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
          LODWORD(v54) = v30 | (2 * (*(_BYTE *)(a4 + 2) & 0x7F));
          LODWORD(v53) = *(unsigned __int8 *)(v31 + 143);
          WPP_RECORDER_SF_DD(
            *(PVOID *)(v9 + 72),
            2u,
            0xDu,
            0x13u,
            (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
            v53,
            v54);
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
      v34 = a5;
      *(_QWORD *)(v24 + 16) = v32;
      *(_QWORD *)(v24 + 152) = 0LL;
      *(_QWORD *)(v24 + 296) = 0LL;
      *(_DWORD *)(v24 + 104) = *(_DWORD *)a4;
      *(_WORD *)(v24 + 108) = *(_WORD *)(a4 + 4);
      *(_BYTE *)(v24 + 110) = *(_BYTE *)(a4 + 6);
      if ( v34 )
      {
        *(_DWORD *)(v24 + 119) = *(_DWORD *)v34;
        *(_WORD *)(v24 + 123) = *(_WORD *)(v34 + 4);
      }
      if ( a6 )
      {
        *(_QWORD *)(v24 + 125) = *a6;
      }
      if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v34, v33) )
      {
        v35 = a7;
        if ( a7 )
        {
          *(_BYTE *)(v24 + 43) = 1;
          *(_QWORD *)(v24 + 111) = *v35;
        }
        else
        {
          *(_BYTE *)(v24 + 43) = 0;
        }
      }
      Endpoint_SetType(v24);
      if ( *(_DWORD *)(v24 + 136) == 1 || (unsigned int)(*(_DWORD *)(v24 + 136) - 2) < 2 )
      {
        v40 = 2 * (*(_BYTE *)(v24 + 106) & 0xF);
      }
      else
      {
        v40 = (2 * (*(_BYTE *)(v24 + 106) & 0xF)) | 1;
      }
      *(_DWORD *)(v24 + 160) = v40;
      ClearStallContext = XilEndpoint_Create(v37, v36, v38, v39);
      if ( ClearStallContext >= 0 )
      {
        v41 = *(_QWORD *)(v24 + 16);
        *(_QWORD *)(v24 + 288) = 0LL;
        if ( *(_DWORD *)(v41 + 20) == 3 && (*(_BYTE *)(v24 + 107) & 3) == 2 && (*(_BYTE *)(v24 + 122) & 0x1F) != 0 )
        {
          v42 = *(_QWORD *)v24;
          v43 = (_BYTE *)(v24 + 41);
          *(_BYTE *)(v24 + 41) = 1;
          if ( (*(_DWORD *)(v42 + 736) & 0x200000) != 0 )
          {
            ClearStallContext = Endpoint_CreateClearStallContext(v24);
            if ( ClearStallContext < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                return (unsigned int)ClearStallContext;
              }
              v44 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      a2,
                      off_1400701A8);
              *(_DWORD *)v55 = ClearStallContext;
              v19 = 21;
              LODWORD(v54) = *(_DWORD *)(v24 + 160);
              LODWORD(v53) = *(unsigned __int8 *)(v44 + 143);
              goto LABEL_32;
            }
            ContextSize = XilRegister_GetContextSize(v64);
            v46 = 2112;
            if ( ContextSize != 1 )
            {
              v46 = 1056;
            }
            *(_QWORD *)(v24 + 288) = XilEndpoint_AcquireBuffer((_BYTE *)v24, v46, (void **)v24, 0x33747045u);
          }
        }
        else
        {
          v43 = (_BYTE *)(v24 + 41);
          *(_BYTE *)(v24 + 41) = 0;
        }
        ClearStallContext = TR_Create(v9, v24, *(__int64 *)v56, *v43 != 0, (__int64 *)(v24 + 96));
        if ( ClearStallContext >= 0 )
        {
          WdfQueue = TR_GetWdfQueue(*(_QWORD *)(v24 + 96));
          ((void (__fastcall *)(__int64, _QWORD, __int64))qword_140070D58)(UcxDriverGlobals, *(_QWORD *)v56, WdfQueue);
          if ( *(_DWORD *)(v24 + 160) == 1 )
          {
            *(_QWORD *)(*(_QWORD *)(v24 + 16) + 184LL) = v24;
          }
          v49 = *(_QWORD *)(v24 + 16);
          *(_QWORD *)(v24 + 24) = *(_QWORD *)v56;
          UsbDevice_AddEndpointToDeviceEndpointList(v49, *(__int64 *)v56, (_QWORD *)(v24 + 72));
          Etw_EndpointCreate(v50, (_QWORD *)v24);
          return (unsigned int)ClearStallContext;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)ClearStallContext;
        }
        v47 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                WdfDriverGlobals,
                a2,
                off_1400701A8);
        *(_DWORD *)v55 = ClearStallContext;
        v19 = 22;
        LODWORD(v54) = *(_DWORD *)(v24 + 160);
        LODWORD(v53) = *(unsigned __int8 *)(v47 + 143);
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
    *(_DWORD *)v55 = ClearStallContext;
    LODWORD(v54) = v26 | (2 * (*(_BYTE *)(a4 + 2) & 0x7F));
    LODWORD(v53) = *(unsigned __int8 *)(v27 + 143);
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
    *(_DWORD *)v55 = ClearStallContext;
    v20 = v15 + 11;
    v21 = v15;
    LODWORD(v54) = v17 | (2 * (*(_BYTE *)(a4 + 2) & 0x7F));
    LODWORD(v53) = *(unsigned __int8 *)(v18 + 143);
LABEL_13:
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v9 + 72),
      v21,
      v20,
      v19,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      v53,
      v54,
      *(_QWORD *)v55);
  }
  return (unsigned int)ClearStallContext;
}
