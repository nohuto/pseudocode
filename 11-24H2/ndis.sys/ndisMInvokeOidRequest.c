/*
 * XREFs of ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisAddWoLDirectedMAC@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeBlockingOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisRemoveWoLDirectedMAC@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetPowerResumeCompleteWorkItem@@YAXPEAX@Z
 *     ?ndisWdmSendPmOidsForSuspend@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@@Z
 *     ndisMSendPmParametersOidForSuspend
 * Callees:
 *     ??$ndisAzTelemetryOidDelivered@U_NDIS_MINIPORT_BLOCK@@@@YAXPEBU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDisarmWatchdogAsync@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisIsMiniportVerified@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidNeedArmWatchDog@@YAEPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?WatchdogFromHandle@@YAPEAUNdisWatchdogState@@PEAUNDISWATCHDOG__@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqd
 */

__int64 __fastcall ndisMInvokeOidRequest(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  NDIS_OID Oid; // eax
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // r13
  NDIS_STATUS v6; // eax
  unsigned int v7; // ebx
  struct _NDIS_OID_REQUEST *v8; // rsi
  struct _NDIS_OID_REQUEST *v9; // rbp
  _NDIS_M_DRIVER_BLOCK *v10; // rax
  _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *value; // rcx
  NDISWATCHDOG__ *m_ptr; // r12
  struct NDISWATCHDOG__ *v13; // rax
  NTSTATUS v14; // eax
  unsigned int v15; // ebx
  int (__fastcall *OidRequestHandler)(void *, _NDIS_OID_REQUEST *); // r14
  struct NDISWATCHDOG__ *v17; // rsi
  int Type; // eax
  _NDIS_MINIPORT_BLOCK *BaseMiniport; // r8
  __int64 v20; // r8
  _DEVICE_OBJECT *v21; // rcx
  BOOLEAN v22; // al
  unsigned int v23; // eax
  __int64 v24; // rbx
  __int64 v25; // r8
  _NDIS_M_DRIVER_BLOCK *v26; // rax
  _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  int v33; // eax
  unsigned __int16 v34; // r9
  ULONG v35; // eax
  int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // ecx
  __int64 v39; // [rsp+30h] [rbp-58h]
  NDIS_OID v40; // [rsp+90h] [rbp+8h]
  ULONG SecondsRemaining; // [rsp+98h] [rbp+10h] BYREF
  struct _NDIS_OID_REQUEST *v42; // [rsp+A0h] [rbp+18h] BYREF

  Oid = a2->DATA.QUERY_INFORMATION.Oid;
  DriverHandle = a1->DriverHandle;
  v42 = 0LL;
  v40 = Oid;
  v6 = ndisOidCloneForCompatibility(&a1->Header, a2, 1, &v42);
  v7 = v6;
  if ( v6 )
  {
    if ( v6 == 259 )
    {
      return v7;
    }
    v8 = v42;
    goto LABEL_25;
  }
  v8 = v42;
  v9 = a2;
  v10 = a1->DriverHandle;
  if ( v42 )
  {
    v9 = v42;
  }
  value = v10->UnhookedCharacteristics.__ptr_.__value_;
  if ( !value || value->OidRequestHandler == v10->MiniportDriverCharacteristics.OidRequestHandler )
  {
    m_ptr = a1->PendingOidWatchdog.m_ptr;
  }
  else
  {
    m_ptr = a1->HookedOidWatchdog.m_ptr;
  }
  if ( ndisOidNeedArmWatchDog(a2, a1) && m_ptr != (NDISWATCHDOG__ *)-1LL )
  {
    v13 = WatchdogFromHandle(m_ptr);
    v14 = KeWaitForSingleObject(v13 + 42, Executive, 0, 0, 0LL);
    if ( v14 )
    {
      ndisBugCheckEx(0x24uLL, 1uLL, v14, 1uLL);
    }
    v15 = *(_DWORD *)ndisWatchdogOidTimeout;
    OidRequestHandler = DriverHandle->MiniportDriverCharacteristics.OidRequestHandler;
    v17 = WatchdogFromHandle(m_ptr);
    *((_DWORD *)v17 + 50) = 846677070;
    Type = a1->Header.Type;
    if ( Type == 5 )
    {
      BaseMiniport = *(_NDIS_MINIPORT_BLOCK **)&a1->Reserved4.Length;
    }
    else
    {
      v33 = Type - 17;
      if ( v33 )
      {
        if ( v33 != 1 )
        {
LABEL_15:
          *((_DWORD *)v17 + 51) = v15;
          *((_QWORD *)v17 + 26) = &ndisGlobalTriageBlock;
          *((_QWORD *)v17 + 27) = a1;
          *((_QWORD *)v17 + 28) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *((_QWORD *)v17 + 29) = KeGetCurrentThread();
          *((_QWORD *)v17 + 30) = v40;
          v23 = g_ndisWatchdogSequenceNumber;
          *((_QWORD *)v17 + 32) = OidRequestHandler;
          g_ndisWatchdogSequenceNumber = v23 + 1;
          *((_DWORD *)v17 + 41) = v23 + 1;
          v24 = -10000LL * *((unsigned int *)v17 + 51);
          *((_DWORD *)v17 + 48) = 35;
          *((_DWORD *)v17 + 40) = 1;
          KeClearEvent((PRKEVENT)v17 + 7);
          KeSetTimerEx((PKTIMER)v17 + 1, (LARGE_INTEGER)v24, 0, (PKDPC)v17);
          v8 = v42;
          goto LABEL_16;
        }
        BaseMiniport = a1->BaseMiniport;
      }
      else
      {
        BaseMiniport = a1;
      }
    }
    if ( BaseMiniport )
    {
      if ( (mem::ReadNoFence<unsigned long,void>(&BaseMiniport->Flags) & 0x100) != 0 )
      {
        v22 = 0;
      }
      else
      {
        v21 = *(_DEVICE_OBJECT **)(v20 + 3832);
        SecondsRemaining = 0;
        v22 = PoQueryWatchdogTime(v21, &SecondsRemaining);
        if ( v22 )
        {
          v35 = SecondsRemaining;
          if ( SecondsRemaining < 3 )
          {
            v35 = 3;
          }
          v36 = 1000 * v35;
          v37 = 3000;
          v38 = v36 - 3000;
          if ( v38 >= 0xBB8 )
          {
            v37 = v38;
          }
          if ( v37 < v15 )
          {
            v15 = v37;
          }
          v22 = 1;
        }
      }
      *((_BYTE *)v17 + 248) = v22;
    }
    goto LABEL_15;
  }
LABEL_16:
  ndisAzTelemetryOidDelivered<_NDIS_MINIPORT_BLOCK>((__int64)a1, (__int64)v9);
  v26 = a1->DriverHandle;
  v27 = v26->UnhookedCharacteristics.__ptr_.__value_;
  if ( !v27 || v27->OidRequestHandler == v26->MiniportDriverCharacteristics.OidRequestHandler )
  {
    if ( ndisIsMiniportVerified(DriverHandle) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v28,
          0xEEu,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
          a1,
          v40,
          v9);
      }
      v29 = (*((__int64 (__fastcall **)(void *, struct _NDIS_OID_REQUEST *, struct _NDIS_MINIPORT_BLOCK *, void *, int (__fastcall *)(void *, _NDIS_OID_REQUEST *)))ndisVerifierNdisDispatch
             + 3))(
              a1->MiniportAdapterContext,
              v9,
              a1,
              a1->VerifierContext,
              DriverHandle->MiniportDriverCharacteristics.OidRequestHandler);
      v7 = v29;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v34 = 239;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v28,
          0xF0u,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
          a1,
          v40,
          v9);
      }
      v29 = DriverHandle->MiniportDriverCharacteristics.OidRequestHandler(a1->MiniportAdapterContext, v9);
      v7 = v29;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      v34 = 241;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        v25,
        0xECu,
        (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
        a1,
        v40,
        v9);
    }
    v29 = DriverHandle->MiniportDriverCharacteristics.OidRequestHandler(a1->MiniportAdapterContext, v9);
    v7 = v29;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_21;
    }
    v34 = 237;
  }
  LODWORD(v39) = v40;
  WPP_RECORDER_SF_qDqd(
    WPP_GLOBAL_Control->AutoLogContext,
    v30,
    v31,
    v34,
    (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
    a1,
    v39,
    v9,
    v29);
LABEL_21:
  if ( v7 == 259 )
  {
    return v7;
  }
  if ( ndisOidNeedArmWatchDog(a2, a1) )
  {
    ndisDisarmWatchdogAsync(m_ptr);
  }
LABEL_25:
  if ( v8 )
  {
    ndisOidFreeInternalCloneRequest(&a1->Header, v8, 1, 0LL);
  }
  return v7;
}
