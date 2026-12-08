/*
 * XREFs of ndisEtwWriteMiniportRundown
 * Callers:
 *     ndisEtwRundownMiniports
 * Callees:
 *     ?LockBindings@BindEngine@Ndis@@QEAAXXZ
 *     ?UnlockBindings@BindEngine@Ndis@@QEAAXXZ
 *     __security_check_cookie
 *     McTemplateK0wzqwwwwyjqxqqqqqqqqqqNR20mqNR23qNR25_EtwWriteTransfer
 *     ndisEtwCaptureMiniportDriverData
 *     ndisEtwCaptureMiniportEventLog
 *     ndisEtwCaptureMiniportFilterList
 *     ndisEtwCaptureMiniportMatchingHardwareId
 *     ndisEtwCaptureMiniportProtocolList
 */

void __fastcall ndisEtwWriteMiniportRundown(struct _NDIS_MINIPORT_BLOCK *a1)
{
  char v2; // r12
  KIRQL v3; // al
  _UNICODE_STRING *pAdapterInstanceName; // rcx
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  NDIS_EVENT_LOG_HANDLE__ *PnpEventLog; // rcx
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  int v8; // ebx
  int v9; // eax
  PVOID v10; // rbx
  PVOID v11; // rsi
  PVOID v12; // rdi
  char v13; // r14
  char v14; // r12
  PVOID v15; // r15
  PVOID v16; // r14
  int v17; // r11d
  int v18; // [rsp+E8h] [rbp-C8h]
  __int16 v19; // [rsp+130h] [rbp-80h]
  unsigned __int16 v20; // [rsp+132h] [rbp-7Eh]
  unsigned __int16 v21; // [rsp+134h] [rbp-7Ch]
  __int16 v22; // [rsp+136h] [rbp-7Ah]
  __int16 v23; // [rsp+138h] [rbp-78h]
  PVOID v24; // [rsp+140h] [rbp-70h] BYREF
  PVOID P; // [rsp+148h] [rbp-68h] BYREF
  PVOID v26; // [rsp+150h] [rbp-60h] BYREF
  unsigned int InterlockedFlags; // [rsp+158h] [rbp-58h]
  unsigned int WSyncFlags; // [rsp+15Ch] [rbp-54h]
  unsigned int SyncFlags; // [rsp+160h] [rbp-50h]
  unsigned int OperStatusFlags; // [rsp+164h] [rbp-4Ch]
  _NET_IF_OPER_STATUS OperStatus; // [rsp+168h] [rbp-48h]
  _NET_IF_ADMIN_STATUS AdminStatus; // [rsp+16Ch] [rbp-44h]
  unsigned int FilterPnPFlags; // [rsp+170h] [rbp-40h]
  _NET_LUID_LH v34; // [rsp+178h] [rbp-38h] BYREF
  PVOID v35; // [rsp+180h] [rbp-30h]
  __int64 v36; // [rsp+188h] [rbp-28h] BYREF
  PVOID v37; // [rsp+190h] [rbp-20h]
  __int64 v38; // [rsp+198h] [rbp-18h] BYREF
  PVOID v39; // [rsp+1A0h] [rbp-10h]
  __int64 v40; // [rsp+1A8h] [rbp-8h] BYREF
  PVOID v41; // [rsp+1B0h] [rbp+0h]
  PVOID v42; // [rsp+1B8h] [rbp+8h]
  PVOID v43; // [rsp+1C0h] [rbp+10h]
  __int64 v44; // [rsp+1C8h] [rbp+18h] BYREF
  PVOID v45; // [rsp+1D0h] [rbp+20h]
  const wchar_t *v46; // [rsp+1D8h] [rbp+28h]
  const wchar_t *v47; // [rsp+1E0h] [rbp+30h]
  const wchar_t *v48; // [rsp+1E8h] [rbp+38h]
  const wchar_t *v49; // [rsp+1F0h] [rbp+40h]
  const wchar_t *v50; // [rsp+1F8h] [rbp+48h]
  const wchar_t *Buffer; // [rsp+200h] [rbp+50h]
  __int64 v52[2]; // [rsp+208h] [rbp+58h] BYREF

  v34.Value = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v23 = 4;
  v2 = 0;
  v22 = 4;
  v21 = 4;
  v20 = 4;
  v19 = 4;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  P = 0LL;
  v44 = 0LL;
  *(_OWORD *)v52 = 0LL;
  Buffer = L"NULL";
  v49 = L"NULL";
  v48 = L"NULL";
  v47 = L"NULL";
  v46 = L"NULL";
  v3 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  SyncFlags = a1->SyncFlags;
  WSyncFlags = a1->WSyncFlags;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v3);
  pAdapterInstanceName = a1->pAdapterInstanceName;
  InterlockedFlags = a1->InterlockedFlags;
  if ( pAdapterInstanceName )
  {
    v23 = pAdapterInstanceName->Length >> 1;
    Buffer = pAdapterInstanceName->Buffer;
  }
  DriverHandle = a1->DriverHandle;
  if ( DriverHandle )
  {
    v22 = DriverHandle->ServiceName.Length >> 1;
    v49 = DriverHandle->ServiceName.Buffer;
  }
  PnpEventLog = a1->PnpEventLog;
  if ( PnpEventLog )
  {
    v2 = ndisEtwCaptureMiniportEventLog((__int64)PnpEventLog, (__int64)&v34, &v44);
  }
  PhysicalDeviceObject = a1->PhysicalDeviceObject;
  if ( PhysicalDeviceObject )
  {
    v8 = ndisEtwCaptureMiniportMatchingHardwareId(PhysicalDeviceObject, (__int64)&v40);
    v9 = v8 | ndisEtwCaptureMiniportDriverData(a1->PhysicalDeviceObject, &v24, &v26, &P, v52);
    v10 = v24;
    v2 |= v9;
    if ( v24 )
    {
      v21 = *(_WORD *)v24 >> 1;
      v48 = (const wchar_t *)*((_QWORD *)v24 + 1);
    }
  }
  else
  {
    v10 = v24;
  }
  v11 = v26;
  if ( v26 )
  {
    v20 = *(_WORD *)v26 >> 1;
    v47 = (const wchar_t *)*((_QWORD *)v26 + 1);
  }
  v12 = P;
  if ( P )
  {
    v19 = *(_WORD *)P >> 1;
    v46 = (const wchar_t *)*((_QWORD *)P + 1);
  }
  Ndis::BindEngine::LockBindings(&a1->BindEngine);
  v13 = ndisEtwCaptureMiniportFilterList((__int64)a1, (__int64)&v36);
  v14 = v13 | ndisEtwCaptureMiniportProtocolList((__int64)a1, (__int64)&v38) | v2;
  Ndis::BindEngine::UnlockBindings(&a1->BindEngine);
  v15 = v35;
  v16 = v39;
  if ( (byte_140120106 & 8) != 0 )
  {
    v42 = 0LL;
    if ( HIDWORD(v38) )
    {
      v42 = v39;
    }
    if ( HIDWORD(v36) )
    {
      v43 = v37;
    }
    else
    {
      v43 = 0LL;
    }
    v17 = *((_DWORD *)&v34.Info + 1);
    v45 = 0LL;
    if ( *((_DWORD *)&v34.Info + 1) )
    {
      v45 = v35;
    }
    OperStatusFlags = a1->OperStatusFlags;
    OperStatus = a1->OperStatus;
    AdminStatus = a1->AdminStatus;
    FilterPnPFlags = a1->FilterPnPFlags;
    LODWORD(P) = a1->PnPFlags;
    LODWORD(v26) = a1->Flags;
    v34.Value = (ULONG64)a1->NetLuid;
    LODWORD(v24) = a1->IfIndex;
    if ( HIDWORD(v40) )
    {
      v50 = (const wchar_t *)v41;
    }
    else
    {
      v50 = 0LL;
    }
    McTemplateK0wzqwwwwyjqxqqqqqqqqqqNR20mqNR23qNR25_EtwWriteTransfer(
      v20,
      v21,
      &a1->InterfaceGuid,
      v23,
      (__int64)Buffer,
      v50,
      v14,
      v22,
      (__int64)v49,
      v21,
      (__int64)v48,
      v20,
      (__int64)v47,
      v19,
      (__int64)v46,
      (__int64)v52,
      (__int64)&a1->InterfaceGuid,
      (char)v24,
      v34.Value,
      (char)v26,
      (char)P,
      FilterPnPFlags,
      AdminStatus,
      OperStatus,
      OperStatusFlags,
      SyncFlags,
      WSyncFlags,
      InterlockedFlags,
      v17,
      v18,
      (__int64)v45,
      (__int64)&v44,
      SHIDWORD(v36),
      44,
      (__int64)v43,
      SHIDWORD(v38),
      44,
      (__int64)v42);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'rtSK');
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'rtSK');
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'rtSK');
  }
  if ( v41 )
  {
    ExFreePoolWithTag(v41, 'rrAK');
  }
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 'rrAK');
  }
  if ( v37 )
  {
    ExFreePoolWithTag(v37, 'rrAK');
  }
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'rrAK');
  }
}
