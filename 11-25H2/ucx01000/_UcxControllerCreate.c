/*
 * XREFs of _UcxControllerCreate @ 0x14001DD80
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_Init @ 0x14000BC38 (StateMachineEngine_Init.c)
 *     WPP_RECORDER_SF_qq @ 0x14000C9A4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x140019258 (WPP_RECORDER_SF_qd.c)
 *     Controller_SetIdStrings @ 0x14001CE54 (Controller_SetIdStrings.c)
 *     RtlStringCbCopyA @ 0x14001D5E4 (RtlStringCbCopyA.c)
 *     UcxControllerGetDeviceCapabilities @ 0x14001D764 (UcxControllerGetDeviceCapabilities.c)
 *     WPP_RECORDER_SF_PPPP @ 0x14001DA24 (WPP_RECORDER_SF_PPPP.c)
 *     Etw_UcxControllerCreate @ 0x140022B0C (Etw_UcxControllerCreate.c)
 *     Wmi_Create @ 0x14002325C (Wmi_Create.c)
 *     __security_check_cookie @ 0x1400244E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 *     memmove @ 0x140024600 (memmove.c)
 *     memset @ 0x140024900 (memset.c)
 */

__int64 __fastcall UcxControllerCreate(__int64 a1, __int64 a2, unsigned int *a3, __int128 *a4, KSPIN_LOCK *a5)
{
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  int v11; // r9d
  int v12; // edx
  int v13; // eax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // eax
  int v18; // r9d
  __int128 *v19; // rdx
  unsigned __int64 v20; // rdi
  KSPIN_LOCK v21; // r12
  __int64 v22; // r14
  int DeviceCapabilities; // eax
  int v24; // r9d
  int v25; // ebx
  int v26; // edx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // eax
  int v31; // r15d
  int v32; // eax
  int v33; // eax
  int v34; // eax
  unsigned __int16 v35; // r9
  KIRQL v36; // al
  __int64 *v37; // r8
  __int64 v38; // rdx
  __int64 **v39; // r9
  __int64 v40; // rcx
  int CsqAcquireLock; // [rsp+20h] [rbp-E0h]
  char CsqReleaseLock; // [rsp+28h] [rbp-D8h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrp; // [rsp+30h] [rbp-D0h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrpa; // [rsp+30h] [rbp-D0h]
  _OWORD v46[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v47; // [rsp+70h] [rbp-90h]
  void *v48; // [rsp+80h] [rbp-80h]
  int v49; // [rsp+88h] [rbp-78h]
  _BYTE v50[40]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-48h] BYREF
  KSPIN_LOCK v52; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v53; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v54; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v55; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v56; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v57; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v58; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v59[12]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v60; // [rsp+160h] [rbp+60h] BYREF
  __int64 v61; // [rsp+168h] [rbp+68h] BYREF
  __int64 v62; // [rsp+170h] [rbp+70h]
  KSPIN_LOCK *v63; // [rsp+178h] [rbp+78h]
  __int128 v64; // [rsp+180h] [rbp+80h] BYREF
  __int128 v65; // [rsp+190h] [rbp+90h]
  __int128 v66; // [rsp+1A0h] [rbp+A0h]
  __int64 v67; // [rsp+1B0h] [rbp+B0h]
  _QWORD v68[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  v62 = a1;
  v63 = a5;
  LODWORD(v48) = 0;
  LODWORD(v67) = 0;
  memset(v46, 0, sizeof(v46));
  v47 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  memset(v59, 0, sizeof(v59));
  v51 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v58 = 0LL;
  memset(v50, 0, sizeof(v50));
  v55 = 0LL;
  v61 = 0LL;
  v60 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  memset(v68, 0, 0xF8uLL);
  if ( !a5 )
  {
    v10 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v10;
    v11 = 10;
    goto LABEL_4;
  }
  if ( !a3 )
  {
    v10 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v10;
    v11 = 11;
LABEL_4:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      2,
      1,
      v11,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
LABEL_119:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v12) = 5;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        1,
        38,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        v10);
    }
    return v10;
  }
  v13 = *a3;
  if ( *a3 != 248 )
  {
    if ( v13 != 160 && v13 != 208 )
    {
      v10 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v10;
      WPP_RECORDER_SF_PPPP(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        v8,
        v9,
        CsqAcquireLock);
      goto LABEL_119;
    }
    memset(v68, 0, 0xF8uLL);
    v68[0] = -4294967048LL;
    LODWORD(v68[10]) = 0x7FFFFFFF;
    v68[9] = 0x7FFFFFFF00000000LL;
    BYTE4(v68[12]) = 0;
    BYTE1(v68[13]) = 0;
    BYTE6(v68[13]) = 0;
    WORD2(v68[10]) = 0;
    v68[11] = 0LL;
    LODWORD(v68[12]) = 0;
    RtlStringCbCopyA((NTSTRSAFE_PSTR)&v68[14] + 3, 0x28uLL, (NTSTRSAFE_PCSTR)a3 + 115);
    memmove(v68, a3, *a3);
    LODWORD(v68[0]) = 248;
    a3 = (unsigned int *)v68;
  }
  if ( *((_QWORD *)a3 + 7) )
  {
    if ( *((_QWORD *)a3 + 8) )
      goto LABEL_16;
LABEL_21:
    v10 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v10;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      2,
      1,
      13,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      (char)a3);
    goto LABEL_119;
  }
  if ( *((_QWORD *)a3 + 8) )
    goto LABEL_21;
LABEL_16:
  v49 = 1;
  if ( a4 )
  {
    if ( *((_QWORD *)a4 + 4) )
    {
      v10 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v10;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        1,
        14,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
      goto LABEL_119;
    }
    if ( *((_DWORD *)a4 + 6) == 2 )
    {
      v14 = *a4;
      v49 = 2;
      v15 = a4[1];
      v64 = v14;
      v16 = a4[2];
      v65 = v15;
      DWORD2(v65) = 1;
      *(_QWORD *)&v15 = *((_QWORD *)a4 + 6);
      a4 = &v64;
      v66 = v16;
      v67 = v15;
    }
  }
  v48 = off_14002B848;
  *((_QWORD *)&v46[1] + 1) = 0x100000001LL;
  memset(v46, 0, 24);
  v47 = 0LL;
  LODWORD(v46[0]) = 56;
  v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *, __int64 *))(WdfFunctions_01015 + 1624))(
          WdfDriverGlobals,
          a2,
          v46,
          &v57);
  v10 = v17;
  if ( v17 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_119;
    v18 = 15;
    CsqReleaseLock = v17;
LABEL_42:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      1,
      v18,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      CsqReleaseLock);
    goto LABEL_119;
  }
  v19 = v46;
  v52 = 0LL;
  if ( a4 )
    v19 = a4;
  *(_DWORD *)v57 = 2018853975;
  *((_QWORD *)&v46[1] + 1) = 0x100000001LL;
  *a5 = 0LL;
  v48 = off_14002B870;
  *(_QWORD *)&v46[1] = Controller_EvtDestroyCallback;
  v46[0] = 0x38uLL;
  v20 = (unsigned __int64)v46 & -(__int64)(a4 != 0LL);
  v47 = 0LL;
  *((_QWORD *)v19 + 4) = a2;
  *((_DWORD *)v19 + 6) = 2;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, KSPIN_LOCK *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          v19,
          &v52);
  if ( (v10 & 0x80000000) == 0 )
  {
    if ( !v20
      || (v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, KSPIN_LOCK, unsigned __int64, _QWORD))(WdfFunctions_01015 + 1624))(
                  WdfDriverGlobals,
                  v52,
                  v20,
                  0LL),
          (v10 & 0x80000000) == 0) )
    {
      v21 = v52;
      v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, KSPIN_LOCK, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v52,
              off_14002B870);
      if ( *((_WORD *)a3 + 80) )
      {
        DeviceCapabilities = Controller_SetIdStrings(
                               v21,
                               (const UNICODE_STRING *)a3 + 10,
                               (const UNICODE_STRING *)a3 + 11,
                               (const UNICODE_STRING *)a3 + 12);
        v10 = DeviceCapabilities;
        if ( DeviceCapabilities < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_113;
          v24 = 17;
          goto LABEL_37;
        }
      }
      v25 = v49;
      *(_QWORD *)(v22 + 8) = g_UcxTriageInfo;
      *(_DWORD *)v22 = 1819440195;
      *(_QWORD *)(v22 + 16) = a2;
      *(_DWORD *)(v22 + 1224) = v25;
      if ( !qword_14002BAA8 )
        qword_14002BAA8 = (__int64)&g_WdfDriverUcxContext;
      qword_14002BB80 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 3448))(WdfDriverGlobals);
      *(_QWORD *)(v22 + 32) = 0LL;
      *(_QWORD *)(v22 + 24) = 0LL;
      *(_QWORD *)(v22 + 40) = v21;
      memmove((void *)(v22 + 48), a3, *a3);
      *(_OWORD *)(v22 + 208) = 0LL;
      *(_OWORD *)(v22 + 224) = 0LL;
      *(_OWORD *)(v22 + 240) = 0LL;
      *(_QWORD *)(v57 + 8) = v22;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v26) = 4;
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->DeviceExtension,
          v26,
          1,
          18,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          v21,
          v22);
      }
      KeInitializeSpinLock((PKSPIN_LOCK)(v22 + 488));
      *(_DWORD *)(v22 + 496) = 0;
      *(_DWORD *)(v22 + 500) = 0;
      v27 = StateMachineEngine_Init(
              v22,
              (KSPIN_LOCK *)(v22 + 504),
              v21,
              v22,
              0x12u,
              (KSPIN_LOCK)&ControllerResetStateTable,
              (KSPIN_LOCK)Etw_UcxControllerStateMachineEvent,
              (KSPIN_LOCK)Etw_UcxControllerStateMachineTransition,
              v25 == 2);
      v10 = v27;
      if ( v27 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(CsqCompleteCanceledIrp) = v27;
          WPP_RECORDER_SF_qd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            1u,
            0x13u,
            (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
            v22,
            CsqCompleteCanceledIrp);
        }
        goto LABEL_113;
      }
      *(_BYTE *)(v22 + 893) |= 2u;
      *(_BYTE *)(v22 + 1016) = 1;
      KeInitializeEvent((PRKEVENT)(v22 + 928), SynchronizationEvent, 0);
      KeInitializeEvent((PRKEVENT)(v22 + 960), SynchronizationEvent, 0);
      KeInitializeSpinLock((PKSPIN_LOCK)(v22 + 992));
      *(_DWORD *)(v22 + 1004) = 1;
      *(_DWORD *)(v22 + 1012) = 0;
      *(_QWORD *)(v22 + 1160) = 0LL;
      *(_DWORD *)(v22 + 1168) = 0;
      v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(WdfDriverGlobals, a2);
      if ( MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v28 + 8)) )
        *(_BYTE *)(v22 + 1017) = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v62 + 8) + 8LL) & 4) != 0 )
        *(_BYTE *)(v22 + 1017) = 1;
      memset(v59, 0, sizeof(v59));
      LODWORD(v59[0]) = 96;
      *(_QWORD *)((char *)v59 + 4) = 1LL;
      v59[6] = Controller_EvtAddress0OwnershipIoInternalDeviceControl;
      *((_QWORD *)&v46[1] + 1) = 0x100000001LL;
      v48 = off_14002B990;
      memset((char *)v46 + 4, 0, 20);
      LODWORD(v46[0]) = 56;
      v47 = v21;
      DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                             WdfDriverGlobals,
                             a2,
                             v59,
                             v46,
                             &v51);
      v10 = DeviceCapabilities;
      if ( DeviceCapabilities >= 0 )
      {
        *(_DWORD *)&v50[8] = 1;
        memset(&v50[12], 0, 28);
        *(_QWORD *)v50 = 0x100000028LL;
        DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 3120))(
                               WdfDriverGlobals,
                               v51,
                               v50);
        v10 = DeviceCapabilities;
        if ( DeviceCapabilities >= 0 )
        {
          v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  v51,
                  off_14002B990);
          *(_DWORD *)v29 = 1129263169;
          *(_QWORD *)(v29 + 8) = v21;
          *(_QWORD *)(v22 + 296) = v51;
          v51 = 0LL;
          memset(v59, 0, sizeof(v59));
          v30 = a3[1];
          v31 = v49;
          LODWORD(v59[10]) = v30;
          v46[1] = 0LL;
          LODWORD(v59[0]) = 96;
          v59[6] = UsbDevice_EvtMgmtIoInternalDeviceControl;
          *(_QWORD *)((char *)v59 + 4) = 2LL;
          v48 = 0LL;
          v32 = 1;
          HIDWORD(v46[1]) = 1;
          if ( v49 == 2 )
            v32 = 2;
          DWORD2(v46[1]) = v32;
          v46[0] = 0LL;
          LODWORD(v46[0]) = 56;
          v47 = v21;
          DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                 WdfDriverGlobals,
                                 a2,
                                 v59,
                                 v46,
                                 &v53);
          v10 = DeviceCapabilities;
          if ( DeviceCapabilities >= 0 )
          {
            *(_DWORD *)&v50[8] = 1;
            memset(&v50[12], 0, 28);
            *(_QWORD *)v50 = 0x100000028LL;
            DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015
                                                                                                  + 3120))(
                                   WdfDriverGlobals,
                                   v53,
                                   v50);
            v10 = DeviceCapabilities;
            if ( DeviceCapabilities >= 0 )
            {
              *(_QWORD *)(v22 + 304) = v53;
              v53 = 0LL;
              memset(v59, 0, sizeof(v59));
              *(_QWORD *)((char *)v59 + 4) = 1LL;
              *((_QWORD *)&v46[1] + 1) = 0x100000001LL;
              v59[6] = UsbDevice_EvtTreePurgeIoInternalDeviceControl;
              v48 = 0LL;
              memset(v46, 0, 24);
              LODWORD(v59[0]) = 96;
              LODWORD(v46[0]) = 56;
              v47 = v21;
              DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                     WdfDriverGlobals,
                                     a2,
                                     v59,
                                     v46,
                                     &v54);
              v10 = DeviceCapabilities;
              if ( DeviceCapabilities >= 0 )
              {
                *(_DWORD *)&v50[8] = 1;
                memset(&v50[12], 0, 28);
                *(_QWORD *)v50 = 0x100000028LL;
                DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 3120))(
                                       WdfDriverGlobals,
                                       v54,
                                       v50);
                v10 = DeviceCapabilities;
                if ( DeviceCapabilities >= 0 )
                {
                  *(_QWORD *)(v22 + 320) = v54;
                  v54 = 0LL;
                  memset(v59, 0, sizeof(v59));
                  LODWORD(v59[10]) = -1;
                  v59[6] = UsbDevice_EvtFailMgmtIoInternalDeviceControl;
                  LODWORD(v59[0]) = 96;
                  v48 = 0LL;
                  *(_QWORD *)((char *)v59 + 4) = 2LL;
                  *((_QWORD *)&v46[1] + 1) = 0x100000001LL;
                  memset(v46, 0, 24);
                  LODWORD(v46[0]) = 56;
                  v47 = v21;
                  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                         WdfDriverGlobals,
                                         a2,
                                         v59,
                                         v46,
                                         &v58);
                  v10 = DeviceCapabilities;
                  if ( DeviceCapabilities >= 0 )
                  {
                    *(_QWORD *)(v22 + 312) = v58;
                    v58 = 0LL;
                    memset(v59, 0, sizeof(v59));
                    *(_QWORD *)((char *)v59 + 4) = 1LL;
                    *((_QWORD *)&v46[1] + 1) = 0x100000001LL;
                    v59[5] = Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl;
                    v48 = 0LL;
                    memset(v46, 0, 24);
                    LODWORD(v59[0]) = 96;
                    LODWORD(v46[0]) = 56;
                    v47 = v21;
                    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                           WdfDriverGlobals,
                                           a2,
                                           v59,
                                           v46,
                                           &v60);
                    v10 = DeviceCapabilities;
                    if ( DeviceCapabilities >= 0 )
                    {
                      *(_QWORD *)(v22 + 1256) = v60;
                      memset(v59, 0, sizeof(v59));
                      v59[9] = Controller_EvtNotifyOnTransportCharacteristicsChangeCanceledOnQueue;
                      LODWORD(v59[0]) = 96;
                      v48 = 0LL;
                      *(_QWORD *)((char *)v59 + 4) = 3LL;
                      *((_QWORD *)&v46[1] + 1) = 0x100000001LL;
                      memset(v46, 0, 24);
                      LODWORD(v46[0]) = 56;
                      v47 = v21;
                      DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                             WdfDriverGlobals,
                                             a2,
                                             v59,
                                             v46,
                                             &v61);
                      v10 = DeviceCapabilities;
                      if ( DeviceCapabilities >= 0 )
                      {
                        *(_QWORD *)(v22 + 1248) = v61;
                        v48 = 0LL;
                        *((_QWORD *)&v46[1] + 1) = 0x100000001LL;
                        memset(v46, 0, 24);
                        LODWORD(v46[0]) = 56;
                        v47 = v21;
                        DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, __int64))(WdfFunctions_01015 + 104))(
                                               WdfDriverGlobals,
                                               v46,
                                               v22 + 1232);
                        v10 = DeviceCapabilities;
                        if ( DeviceCapabilities >= 0 )
                        {
                          v48 = 0LL;
                          *((_QWORD *)&v46[1] + 1) = 0x100000001LL;
                          memset(v46, 0, 24);
                          LODWORD(v46[0]) = 56;
                          v47 = v21;
                          DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, __int64))(WdfFunctions_01015 + 2520))(
                                                 WdfDriverGlobals,
                                                 v46,
                                                 v22 + 1240);
                          v10 = DeviceCapabilities;
                          if ( DeviceCapabilities >= 0 )
                          {
                            memset(v59, 0, sizeof(v59));
                            LODWORD(v59[10]) = -1;
                            v59[6] = Controller_EvtDefaultIoInternalDeviceControl;
                            LODWORD(v59[0]) = 96;
                            v46[1] = 0LL;
                            *(_QWORD *)((char *)v59 + 4) = 2LL;
                            v59[5] = Controller_EvtDefaultIoDeviceControl;
                            v48 = 0LL;
                            v33 = 1;
                            HIDWORD(v46[1]) = 1;
                            if ( v31 == 2 )
                              v33 = 2;
                            DWORD2(v46[1]) = v33;
                            v46[0] = 0LL;
                            LODWORD(v46[0]) = 56;
                            v47 = v21;
                            DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                                   WdfDriverGlobals,
                                                   a2,
                                                   v59,
                                                   v46,
                                                   &v55);
                            v10 = DeviceCapabilities;
                            if ( DeviceCapabilities >= 0 )
                            {
                              *(_QWORD *)&v50[16] = Controller_EvtDefaultIoWdfIrpForForwardProgress;
                              *(_OWORD *)&v50[24] = 0LL;
                              *(_QWORD *)v50 = 0x100000028LL;
                              *(_QWORD *)&v50[8] = 2LL;
                              DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 3120))(
                                                     WdfDriverGlobals,
                                                     v55,
                                                     v50);
                              v10 = DeviceCapabilities;
                              if ( DeviceCapabilities >= 0 )
                              {
                                *(_QWORD *)(v22 + 328) = v55;
                                v55 = 0LL;
                                KeInitializeSpinLock((PKSPIN_LOCK)(v22 + 480));
                                IoCsqInitialize(
                                  (PIO_CSQ)(v22 + 416),
                                  (PIO_CSQ_INSERT_IRP)guard_check_icall_nop,
                                  (PIO_CSQ_REMOVE_IRP)guard_check_icall_nop,
                                  (PIO_CSQ_PEEK_NEXT_IRP)Usbd_BusEnumLogEntry,
                                  (PIO_CSQ_ACQUIRE_LOCK)Controller_CsqAcquireAbortPipeIrpLock,
                                  (PIO_CSQ_RELEASE_LOCK)Controller_CsqReleaseAbortPipeIrpLock,
                                  (PIO_CSQ_COMPLETE_CANCELED_IRP)Controller_CsqCompleteCancelledAbortPipeIrp);
                                DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
                                                       WdfDriverGlobals,
                                                       a2,
                                                       &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                                                       0LL);
                                v10 = DeviceCapabilities;
                                if ( DeviceCapabilities >= 0 )
                                {
                                  v48 = 0LL;
                                  *((_QWORD *)&v46[1] + 1) = 0x100000001LL;
                                  memset(v46, 0, 24);
                                  LODWORD(v46[0]) = 56;
                                  v47 = v21;
                                  v34 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _OWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
                                          WdfDriverGlobals,
                                          0LL,
                                          v46,
                                          &v56);
                                  v10 = v34;
                                  if ( v34 >= 0 )
                                  {
                                    v34 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015 + 632))(
                                            WdfDriverGlobals,
                                            a2,
                                            &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                                            0LL,
                                            v56);
                                    v10 = v34;
                                    if ( v34 >= 0 )
                                    {
                                      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, const char *))(WdfFunctions_01015 + 1640))(
                                        WdfDriverGlobals,
                                        v56,
                                        &UcxControllerCreate,
                                        1105LL,
                                        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
                                      *(_QWORD *)(v22 + 336) = v56;
                                      DeviceCapabilities = UcxControllerGetDeviceCapabilities(a2, (_DWORD *)(v22 + 352));
                                      v10 = DeviceCapabilities;
                                      if ( DeviceCapabilities >= 0 )
                                      {
                                        *(_DWORD *)(v22 + 1144) = 0;
                                        DeviceCapabilities = Wmi_Create(a2);
                                        v10 = DeviceCapabilities;
                                        if ( DeviceCapabilities >= 0 )
                                        {
                                          KeInitializeSpinLock((PKSPIN_LOCK)(v22 + 1024));
                                          *(_QWORD *)(v22 + 1040) = v22 + 1032;
                                          *(_QWORD *)(v22 + 1032) = v22 + 1032;
                                          KeInitializeEvent((PRKEVENT)(v22 + 1056), NotificationEvent, 0);
                                          *(_BYTE *)(v22 + 1138) = 1;
                                          *(_BYTE *)(v22 + 1141) = 1;
                                          *(_BYTE *)(v22 + 1136) = 0;
                                          KeInitializeMutex((PRKMUTEX)(v22 + 1080), 0);
                                          v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
                                          v37 = (__int64 *)(v22 + 24);
                                          v38 = g_WdfDriverUcxContext + 16;
                                          v39 = *(__int64 ***)(g_WdfDriverUcxContext + 24);
                                          if ( *v39 != (__int64 *)(g_WdfDriverUcxContext + 16) )
                                            __fastfail(3u);
                                          *v37 = v38;
                                          *(_QWORD *)(v22 + 32) = v39;
                                          *v39 = v37;
                                          *(_QWORD *)(v38 + 8) = v37;
                                          ++*(_DWORD *)(g_WdfDriverUcxContext + 40);
                                          KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v36);
                                          *v63 = v21;
                                          Etw_UcxControllerCreate(v40, v22);
                                          goto LABEL_119;
                                        }
                                        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                          goto LABEL_113;
                                        v24 = 37;
                                        goto LABEL_37;
                                      }
                                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                      {
                                        v24 = 36;
                                        goto LABEL_37;
                                      }
                                      goto LABEL_113;
                                    }
                                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                      goto LABEL_113;
                                    v35 = 35;
                                  }
                                  else
                                  {
                                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                      goto LABEL_113;
                                    v35 = 34;
                                  }
                                  LODWORD(CsqCompleteCanceledIrpa) = v34;
                                  WPP_RECORDER_SF_qd(
                                    (__int64)WPP_GLOBAL_Control->DeviceExtension,
                                    2u,
                                    1u,
                                    v35,
                                    (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
                                    a2,
                                    CsqCompleteCanceledIrpa);
                                  goto LABEL_113;
                                }
                                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                {
                                  v24 = 33;
                                  goto LABEL_37;
                                }
                              }
                              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                              {
                                v24 = 32;
                                goto LABEL_37;
                              }
                            }
                            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                            {
                              v24 = 31;
                              goto LABEL_37;
                            }
                          }
                          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                          {
                            v24 = 30;
                            goto LABEL_37;
                          }
                        }
                        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          v24 = 29;
                          goto LABEL_37;
                        }
                      }
                      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        v24 = 28;
                        goto LABEL_37;
                      }
                    }
                    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v24 = 27;
                      goto LABEL_37;
                    }
                  }
                  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v24 = 26;
                    goto LABEL_37;
                  }
                }
                else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v24 = 25;
                  goto LABEL_37;
                }
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v24 = 24;
                goto LABEL_37;
              }
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v24 = 23;
              goto LABEL_37;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v24 = 22;
            goto LABEL_37;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = 21;
          goto LABEL_37;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = 20;
LABEL_37:
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          1,
          v24,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          DeviceCapabilities);
      }
LABEL_113:
      if ( v21 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, KSPIN_LOCK))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v21);
      goto LABEL_119;
    }
  }
  v12 = v52;
  if ( v52 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = 16;
    CsqReleaseLock = v10;
    goto LABEL_42;
  }
  return v10;
}
