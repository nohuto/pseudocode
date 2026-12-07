/*
 * XREFs of ExpressPcProcessWorkQueueItem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeSaveRestoreConfigurationForReset
 *     ExpressPcClearInterruptStatus
 *     ExpressPcClearTriggerStatus
 *     ExpressPcGetTriggerReason
 *     ExpressPcInitWheaErrorPacket
 *     ExpressPcIsDevicePresentInSlot
 *     ExpressPcWaitForInternalInit
 *     ExpressPcWaitForRootPort
 *     ExpressRootPortMarkChildrenForDpc
 *     Feature_3167895864__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     PciBusWaitForDataLinkSettle
 *     PciClearAerRootErrorStatus
 *     PciClearAerStatus
 *     PciGeteDpcHotplugSetting
 *     PciPopulateAerErrorInfo
 *     PciReadDeviceConfig
 *     PciWheaReportSpuriousError
 */

void __fastcall ExpressPcProcessWorkQueueItem(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rdi
  bool v4; // r12
  __int64 v5; // r13
  int v6; // ebx
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r15
  char v10; // r15
  __int64 v11; // rcx
  int v12; // r14d
  unsigned __int16 *v13; // r12
  _BYTE *v14; // r12
  __int64 *v15; // rbx
  __int64 v16; // r14
  _DWORD *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rax
  int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rax
  _DWORD *v25; // rcx
  _DWORD *v26; // rdx
  _DWORD *v27; // r8
  __int64 v28; // rcx
  __int64 ErrorSource; // rax
  int v30; // [rsp+30h] [rbp-D0h]
  int v31; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  int TriggerReason; // [rsp+80h] [rbp-80h]
  _BYTE *v34; // [rsp+88h] [rbp-78h]
  _QWORD v35[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v36[80]; // [rsp+110h] [rbp+10h] BYREF

  memset(v36, 0, 0x4CuLL);
  v3 = *(_DWORD **)(a2 + 24);
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v7 = **((_QWORD **)v3 + 1);
  memset(v35, 0, sizeof(v35));
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 216LL);
  v9 = v8 + 116;
  v34 = (_BYTE *)(v8 + 116);
  PciReadDeviceConfig(*(_QWORD *)(v8 + 8), (unsigned __int8 *)(v8 + 116), *(unsigned __int16 *)(v8 + 112), 0x2Cu);
  if ( *((_BYTE *)v3 + 2432) && ((*(_DWORD *)(v9 + 4) & 0x20) != 0 || !ExpressPcIsDevicePresentInSlot((__int64)v3)) )
  {
    v4 = PciGeteDpcHotplugSetting();
    if ( v4 )
    {
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v7 + 280), BusRelations);
    }
  }
  v10 = 2;
  DbgPrint("%s: enter... ExpressBridge: 0x%p\n", "ExpressPcProcessWorkQueueItem", v3);
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 216LL);
  v32 = v11 + 192;
  PciReadDeviceConfig(*(_QWORD *)(v11 + 8), (unsigned __int8 *)(v11 + 192), *(unsigned __int16 *)(v11 + 114), 0xCu);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 216LL) + 8LL),
    (unsigned __int8 *)(v32 + 8),
    *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 216LL) + 114LL) + 8,
    2u);
  if ( (*(_BYTE *)(v32 + 8) & 1) == 0 )
  {
    goto LABEL_20;
  }
  TriggerReason = ExpressPcGetTriggerReason(v32);
  DbgPrint("%s: trigger reason 0x%x...\n", "ExpressPcProcessWorkQueueItem", TriggerReason);
  if ( !PciBusWaitForDataLinkSettle(v7, 0) )
  {
    goto LABEL_8;
  }
  DbgPrint("%s: tear down complete\n", "ExpressPcProcessWorkQueueItem");
  if ( *v3 == 4 )
  {
    if ( !ExpressPcWaitForRootPort(*(_QWORD *)(a2 + 32), v32) )
    {
      v10 = 4;
      goto LABEL_8;
    }
    if ( *v3 == 4 )
    {
      if ( _bittest64((const signed __int64 *)(**((_QWORD **)v3 + 1) + 736LL), 0x2Cu) )
      {
        v3[612] = 0;
        if ( !v4 )
        {
          ExpressBridgeSaveRestoreConfigurationForReset((__int64)v3, 1);
        }
      }
    }
  }
  ExpressPcClearTriggerStatus(*(_QWORD *)(a2 + 32), v32);
  if ( v4 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 736), 0xFFFFFFBFFFFFFFFFuLL);
    if ( *v3 == 4 && _bittest64((const signed __int64 *)(**((_QWORD **)v3 + 1) + 736LL), 0x2Cu) )
    {
      ExpressBridgeSaveRestoreConfigurationForReset((__int64)v3, 0);
    }
LABEL_20:
    v14 = 0LL;
    goto LABEL_21;
  }
  if ( PciBusWaitForDataLinkSettle(v7, 1) || !ExpressPcIsDevicePresentInSlot((__int64)v3) )
  {
    if ( *v3 == 4 && _bittest64((const signed __int64 *)(**((_QWORD **)v3 + 1) + 736LL), 0x2Cu) )
    {
      ExpressBridgeSaveRestoreConfigurationForReset((__int64)v3, 0);
    }
    ExpressPcWaitForInternalInit((__int64)v3);
    v17 = (_DWORD *)*((_QWORD *)v3 + 1);
    v18 = *v3;
    v13 = (unsigned __int16 *)(v32 + 8);
    LODWORD(v35[2]) = -1;
    HIDWORD(v35[2]) = v18;
    v19 = *(_QWORD *)(*(_QWORD *)v17 + 104LL);
    LODWORD(v35[1]) = v17[2];
    HIDWORD(v35[3]) = *(unsigned __int16 *)(v32 + 8);
    v20 = v3[676];
    v35[0] = v19;
    LODWORD(v35[3]) = v20;
    if ( (unsigned int)(TriggerReason - 1) <= 1 )
    {
      WORD1(v35[4]) = *(_WORD *)(v32 + 10);
      v6 = (32 * (BYTE2(v35[4]) & 7)) | (BYTE2(v35[4]) >> 3);
      LOWORD(v35[6]) = (unsigned __int8)*(_WORD *)(v7 + 292);
    }
    else if ( !TriggerReason || TriggerReason == 4 )
    {
      v21 = *(_QWORD *)(a2 + 32);
      v6 = *(_DWORD *)(v21 + 36);
      LOWORD(v35[6]) = (unsigned __int8)*(_WORD *)(v21 + 32);
    }
    v22 = *(_DWORD *)(v7 + 292);
    v23 = *(_QWORD *)(v7 + 104);
    HIDWORD(v35[6]) = v6;
    ExpressRootPortMarkChildrenForDpc(v23, v22);
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 736), 0xFFFFFFBFFFFFFFFFuLL);
    if ( ExpressPcIsDevicePresentInSlot((__int64)v3) )
    {
      v12 = PcieDpcRecoveryEnabled == 0;
    }
    else
    {
      v12 = 2;
    }
    HIDWORD(v35[4]) = v12;
    PciPopulateAerErrorInfo((__int64)v35, 0);
    v10 = 0;
    goto LABEL_45;
  }
  v10 = 3;
LABEL_8:
  v12 = 1;
  v13 = (unsigned __int16 *)(v32 + 8);
LABEL_45:
  if ( v3[33] == 1 )
  {
    v5 = v35[7];
    if ( v35[7] )
    {
      v24 = *(_QWORD *)(v35[7] + 216LL);
      v14 = (_BYTE *)(v24 + 116);
      v25 = (_DWORD *)(v24 + 160);
      v26 = (_DWORD *)(v24 + 164);
      v27 = (_DWORD *)(v24 + 168);
    }
    else
    {
      v14 = v36;
      memset(v36, 0, 0x4CuLL);
      v5 = *(_QWORD *)(a2 + 32);
      v25 = &v36[44];
      v26 = &v36[48];
      v27 = &v36[52];
    }
    v3[303] = *v3;
    *v25 = v3[676];
    *v26 = v3[677];
    *v27 = v3[678];
    ExpressPcInitWheaErrorPacket(
      v5,
      (__int64)v26,
      (__int64)(v3 + 281),
      (__int64)v14,
      v32,
      v12,
      v30,
      v3[45],
      v31,
      BYTE1(v35[5]),
      v35[14],
      (__int64)&v35[8]);
    v28 = (unsigned int)v3[287];
    *(_WORD *)((char *)v3 + 1481) = 2;
    *((_BYTE *)v3 + 1483) = v10;
    ErrorSource = WheaGetErrorSource(v28);
    PshedRetrieveErrorInfo((__int64)(v3 + 281), ErrorSource);
    *(_QWORD *)(v3 + 293) = v3;
    WheaReportHwError((PWHEA_ERROR_PACKET)(v3 + 281));
  }
  else
  {
    PciWheaReportSpuriousError(*v3, v12, v6, *v13, 4411460, 0LL);
    v14 = 0LL;
  }
LABEL_21:
  _InterlockedExchange((volatile __int32 *)(a2 + 16), 0);
  _InterlockedAnd(v3 + 616, 0xFFFFFFF7);
  if ( !v5 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    v14 = v34;
  }
  PciClearAerStatus(v5, (__int64)v14);
  if ( LOBYTE(v35[14]) )
  {
    v15 = &v35[9];
    v16 = LOBYTE(v35[14]);
    do
    {
      PciClearAerStatus(*v15, *(_QWORD *)(*v15 + 216) + 116LL);
      v15 += 2;
      --v16;
    }
    while ( v16 );
  }
  PciClearAerRootErrorStatus(
    *(_QWORD *)(**((_QWORD **)v3 + 1) + 104LL),
    *(_DWORD *)(*((_QWORD *)v3 + 1) + 8LL),
    *((_WORD *)v3 + 41),
    (unsigned __int8 *)v3 + 2708);
  ExpressPcClearInterruptStatus(*(_QWORD *)(a2 + 32), v32);
  DbgPrint("%s: done\n", "ExpressPcProcessWorkQueueItem");
  if ( (unsigned int)Feature_3167895864__private_IsEnabledDeviceUsageNoInline() )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(**((_QWORD **)v3 + 1) + 32LL), 0LL, 0x20u);
  }
}
