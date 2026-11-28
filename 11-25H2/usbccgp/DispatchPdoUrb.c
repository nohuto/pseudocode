/*
 * XREFs of DispatchPdoUrb @ 0x140007F90
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x140007AC0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     SetCompletionRoutine @ 0x1400072A4 (SetCompletionRoutine.c)
 *     UsbcDecrementPendingCount @ 0x140007570 (UsbcDecrementPendingCount.c)
 *     UsbcForwardIrp @ 0x140007E90 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 *     BuildFunctionConfigurationDescriptor @ 0x14000880C (BuildFunctionConfigurationDescriptor.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1400094CC (DispatchPdoUrbSelectConfiguration.c)
 *     GetEndpointPriority @ 0x140009EB8 (GetEndpointPriority.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 *     Feature_2860937528__private_IsEnabledDeviceUsageNoInline @ 0x14001297C (Feature_2860937528__private_IsEnabledDeviceUsageNoInline.c)
 */

NTSTATUS __fastcall DispatchPdoUrb(__int64 a1, _IRP *a2)
{
  __int64 v3; // r14
  unsigned __int16 *SecurityContext; // rsi
  bool v7; // zf
  int v8; // ebp
  __int64 Pool2; // rax
  int v10; // edx
  int v11; // edx
  unsigned int v12; // esi
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  int v15; // ebx
  __int64 v16; // r14
  _IO_SECURITY_CONTEXT *v17; // rsi
  int v18; // edx
  int v19; // ebx
  unsigned int v20; // eax
  unsigned int v21; // ebx
  unsigned int v22; // eax
  unsigned int v23; // ebp
  __int64 v24; // rcx
  char v25; // dl
  unsigned int v26; // r8d
  __int64 v27; // rbx
  unsigned __int16 *v28; // rbx
  __int64 **v29; // rcx
  unsigned int v30; // eax
  __int64 *v31; // r13
  __int64 v32; // r12
  unsigned int v33; // r12d
  unsigned int v34; // eax
  unsigned int v35; // r8d
  unsigned int v36; // r9d
  unsigned int v37; // ecx
  unsigned int v38; // edx
  unsigned int v39; // esi
  _DWORD *v40; // rbx
  __int64 v41; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v43; // rdx
  _DEVICE_OBJECT *v44; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  int v46; // [rsp+90h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 232);
  SecurityContext = (unsigned __int16 *)a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        2u,
        8u,
        0x25u,
        (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
        *(_QWORD *)(a1 + 224));
    UsbcCompleteIrp(v3, 3221225485LL, a2);
    return -1073741811;
  }
  v7 = *(_BYTE *)(a1 + 404) == 1;
  v8 = SecurityContext[1];
  LOWORD(v46) = SecurityContext[1];
  if ( v7 && *(_BYTE *)(a1 + 405) == 1 && (unsigned __int16)(v8 - 53) > 1u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        3u,
        8u,
        0x26u,
        (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
        *(_QWORD *)(a1 + 224));
    *((_DWORD *)SecurityContext + 1) = -1073741807;
    UsbcCompleteIrp(v3, 3221225473LL, a2);
    return -1073741823;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &LockHandle);
  if ( (unsigned int)(*(_DWORD *)(v3 + 12) - 5) <= 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = -1073741436;
LABEL_94:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 392),
        v11,
        8,
        39,
        (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
        *(_QWORD *)(a1 + 224),
        *(_DWORD *)(v3 + 12));
    }
    UsbcCompleteIrp(v3, v12, a2);
    return v12;
  }
  Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1801678668;
    *(_DWORD *)(Pool2 + 24) = 1347768898;
    *(_QWORD *)(Pool2 + 32) = a2;
    v13 = (_QWORD *)(Pool2 + 8);
    v14 = *(_QWORD **)(v3 + 272);
    if ( *v14 != v3 + 264 )
      __fastfail(3u);
    *v13 = v3 + 264;
    v13[1] = v14;
    *v14 = v13;
    *(_QWORD *)(v3 + 272) = v13;
  }
  else if ( !*(_BYTE *)(v3 + 1384) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(g_RecorderLog, v10, 8, 58, (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = -1073741670;
    goto LABEL_94;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(v3 + 280)) == 1 )
    KeResetEvent((PRKEVENT)(v3 + 288));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 392),
        4u,
        1u,
        0x28u,
        (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
        *(_QWORD *)(a1 + 224),
        SecurityContext);
    return DispatchPdoUrbSelectConfiguration(a1, a2);
  }
  if ( v8 != 1 )
  {
    if ( v8 != 11 )
    {
      if ( v8 != 59 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_D(
            *(_QWORD *)(a1 + 392),
            5u,
            4u,
            0x2Bu,
            (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
            v8);
        v15 = UsbcForwardIrp(v3, *(_DEVICE_OBJECT **)(v3 + 40), a2);
        UsbcDecrementPendingCount(v3, (__int64)a2);
        return v15;
      }
      goto LABEL_57;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 392),
        5u,
        1u,
        0x29u,
        (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
        *(_QWORD *)(a1 + 224),
        SecurityContext);
    v16 = *(_QWORD *)(a1 + 232);
    v17 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
    v18 = BYTE3(v17[5].AccessState);
    if ( v18 != 1 )
    {
      if ( BYTE3(v17[5].AccessState) != 2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v18) = 5;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(v16 + 1376),
            v18,
            1,
            29,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224),
            BYTE3(v17[5].AccessState));
        }
        v19 = UsbcForwardIrp(*(_QWORD *)(a1 + 232), *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 40LL), a2);
        UsbcDecrementPendingCount(v16, (__int64)a2);
        return v19;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v16 + 1376),
          4u,
          1u,
          0x1Cu,
          (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
          *(_QWORD *)(a1 + 224));
      v20 = BuildFunctionConfigurationDescriptor(
              a1,
              *(_QWORD *)&v17[1].DesiredAccess,
              HIDWORD(v17[1].AccessState),
              (char *)&v17[1].AccessState + 4);
      v21 = v20;
      if ( v20 != 0x80000000 )
      {
        if ( v20 != -1073741811 )
        {
          if ( v20 )
          {
            v22 = 0x40000000;
            if ( v21 != 259 )
              v22 = 0x80000000;
            HIDWORD(v17->SecurityQos) = v22;
            goto LABEL_56;
          }
          v23 = 0;
          goto LABEL_55;
        }
        HIDWORD(v17->SecurityQos) = -2147482880;
      }
LABEL_56:
      UsbcCompleteIrp(v16, v21, a2);
      UsbcDecrementPendingCount(v16, (__int64)a2);
      return v21;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v16 + 1376),
        4u,
        1u,
        0x1Bu,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224));
    if ( HIDWORD(v17[1].AccessState) < 0x12 )
    {
      v21 = -1073741306;
      v23 = 0x80000000;
    }
    else
    {
      v24 = *(_QWORD *)&v17[1].DesiredAccess;
      v23 = 0;
      v21 = 0;
      *(_OWORD *)v24 = *(_OWORD *)(a1 + 256);
      *(_WORD *)(v24 + 16) = *(_WORD *)(a1 + 272);
    }
    HIDWORD(v17[1].AccessState) = 18;
LABEL_55:
    HIDWORD(v17->SecurityQos) = v23;
    goto LABEL_56;
  }
LABEL_57:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 392),
      4u,
      1u,
      0x2Au,
      (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
      *(_QWORD *)(a1 + 224),
      SecurityContext);
  if ( v8 == 1 )
    v25 = *((_BYTE *)SecurityContext + 34);
  else
    v25 = *((_BYTE *)SecurityContext + 50);
  v26 = *(_DWORD *)(a1 + 12);
  v27 = 16LL;
  if ( v8 != 1 )
    v27 = 24LL;
  v28 = &SecurityContext[v27];
  v29 = *(__int64 ***)(*(_QWORD *)(a1 + 240) + 8LL);
  v30 = 0;
  if ( v26 )
  {
    while ( 1 )
    {
      v31 = *v29;
      v32 = (*v29)[1];
      if ( *(_BYTE *)(v32 + 2) == v25 )
        break;
      ++v30;
      ++v29;
      if ( v30 >= v26 )
        goto LABEL_89;
    }
    v33 = *(_DWORD *)(v32 + 16);
    if ( (unsigned int)Feature_2860937528__private_IsEnabledDeviceUsageNoInline() )
    {
      v34 = *v28;
      v35 = 0;
      v36 = 0;
      if ( v34 >= 0x18 )
        v35 = (v34 - 24) / 0x18;
      v37 = 56;
      if ( (_WORD)v46 != 1 )
        v37 = 72;
      v38 = *SecurityContext;
      if ( v38 >= v37 )
        v36 = (v38 - v37) / 0x18;
      if ( v33 <= v35 )
        v35 = v33;
      v33 = v35;
      if ( v35 > v36 )
        v33 = v36;
    }
    v39 = 0;
    if ( v33 )
    {
      v40 = v28 + 22;
      do
      {
        v41 = *v31;
        v46 = 0;
        if ( (int)GetEndpointPriority(a1, v41, v39, &v46) >= 0 )
        {
          switch ( v46 )
          {
            case 1:
              *v40 |= 0x10u;
              break;
            case 2:
              *v40 |= 0x20u;
              break;
            case 3:
              *v40 |= 0x30u;
              break;
          }
        }
        ++v39;
        v40 += 6;
      }
      while ( v39 < v33 );
    }
  }
LABEL_89:
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v43 = *(_DEVICE_OBJECT **)(a1 + 224);
  v44 = *(_DEVICE_OBJECT **)(v3 + 40);
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  SetCompletionRoutine(
    *(_QWORD *)(v3 + 1376),
    v43,
    a2,
    (IO_COMPLETION_ROUTINE *)CompletionPdoSelectInterface,
    (PVOID)a1);
  return IofCallDriver(v44, a2);
}
