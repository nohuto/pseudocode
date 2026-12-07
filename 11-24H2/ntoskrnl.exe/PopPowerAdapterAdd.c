/*
 * XREFs of PopPowerAdapterAdd
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline
 *     IoSynchronousCallDriver
 *     KeInitializeEvent
 *     PopAcquireRwLockExclusive
 *     PopPowerAdapterQueryStatus
 *     PopPowerAdapterTraceFailure
 *     PopPrepareIoctl
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

void __fastcall PopPowerAdapterAdd(__int64 a1)
{
  NTSTATUS v2; // eax
  NTSTATUS updated; // edx
  const CHAR *v4; // rdx
  int v5; // ecx
  char *v6; // rdx
  NTSTATUS *v7; // rax
  NTSTATUS v8; // edx
  const CHAR *v9; // rdx
  int v10; // ecx
  char v11; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v12; // [rsp+41h] [rbp-BFh] BYREF
  int Buffer; // [rsp+44h] [rbp-BCh] BYREF
  NTSTATUS v14; // [rsp+48h] [rbp-B8h] BYREF
  NTSTATUS v15; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+5Ch] [rbp-A4h] BYREF
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+64h] [rbp-9Ch] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+80h] [rbp-80h] BYREF
  NTSTATUS *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  _BYTE v27[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  int *v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  int *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  int *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  int *v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  int *v38; // [rsp+110h] [rbp+10h]
  __int64 v39; // [rsp+118h] [rbp+18h]
  int *v40; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  NTSTATUS *v42; // [rsp+130h] [rbp+30h]
  __int64 v43; // [rsp+138h] [rbp+38h]
  __int64 *v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  struct _EVENT_DATA_DESCRIPTOR v46[2]; // [rsp+150h] [rbp+50h] BYREF
  char *v47; // [rsp+170h] [rbp+70h]
  __int64 v48; // [rsp+178h] [rbp+78h]
  __int16 *v49; // [rsp+180h] [rbp+80h]
  __int64 v50; // [rsp+188h] [rbp+88h]
  char *v51; // [rsp+190h] [rbp+90h]
  __int64 v52; // [rsp+198h] [rbp+98h]
  NTSTATUS *v53; // [rsp+1A0h] [rbp+A0h]
  __int64 v54; // [rsp+1A8h] [rbp+A8h]

  Buffer = 0;
  if ( !qword_140F0C7D8 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 104), NotificationEvent, 1u);
    *(_OWORD *)(a1 + 132) = 0LL;
    *(_OWORD *)(a1 + 148) = 0LL;
    *(_QWORD *)(a1 + 164) = 0LL;
    *(_DWORD *)(a1 + 172) = 0;
    PopPrepareIoctl(*(IRP **)(a1 + 56), 0x294070u, 0, (struct _IRP *)(a1 + 132), 0, 0x2Cu);
    v2 = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
    if ( v2 < 0 )
    {
      *(_DWORD *)(a1 + 128) = 2;
      *(_DWORD *)(a1 + 220) = 1;
      *(_DWORD *)(a1 + 228) = 0;
      PopPowerAdapterTraceFailure((_DWORD *)a1, 1, v2);
      return;
    }
    *(_DWORD *)(a1 + 128) = 1;
    if ( (unsigned int)Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !PopBatteryTestExemptPolicy )
      {
        PopAcquireRwLockExclusive((unsigned __int64 *)&PopCB);
        qword_140F0C7D8 = a1;
        *(_BYTE *)(a1 + 216) = 0;
        if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
        {
          *(_BYTE *)(a1 + 217) = 0;
        }
        BYTE2(Buffer) = *(_BYTE *)(a1 + 140) & 1;
        LOWORD(Buffer) = 256;
        updated = ZwUpdateWnfStateData(&WNF_PO_POWER_ADAPTER_REC_CAPABILITIES, &Buffer, 4u, 0LL, 0LL, 0, 0);
        if ( (unsigned int)dword_140E07748 > 5 )
        {
          v47 = &v11;
          v11 = Buffer;
          v49 = &v12;
          v51 = (char *)&v12 + 1;
          v53 = &v14;
          v12 = *(_WORD *)((char *)&Buffer + 1);
          v14 = updated;
          v48 = 1LL;
          v50 = 1LL;
          v52 = 1LL;
          v54 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E07748,
            (unsigned __int8 *)word_14004D4BA,
            0LL,
            0LL,
            6u,
            v46);
        }
        PopPowerAdapterQueryStatus(a1, 0);
        PopReleaseRwLock((signed __int64 *)&PopCB);
        if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
        {
          v4 = "REC Supported";
          v14 = *(_DWORD *)(a1 + 136);
          v26 = 4LL;
          v25 = &v14;
          if ( (*(_DWORD *)(a1 + 140) & 1) == 0 )
          {
            v4 = "-";
          }
          tlgCreate1Sz_char((__int64)v27, v4);
          v5 = *(_DWORD *)(a1 + 144);
          v28 = &v16;
          v6 = &byte_14004D527;
          v17 = *(_DWORD *)(a1 + 148);
          v30 = &v17;
          v18 = *(_DWORD *)(a1 + 152);
          v32 = &v18;
          v19 = *(_DWORD *)(a1 + 156);
          v34 = &v19;
          v20 = *(_DWORD *)(a1 + 160);
          v36 = &v20;
          v21 = *(_DWORD *)(a1 + 164);
          v38 = &v21;
          v22 = *(_DWORD *)(a1 + 168);
          v40 = &v22;
          v15 = *(_DWORD *)(a1 + 172);
          v7 = &v15;
          v16 = v5;
LABEL_24:
          v42 = v7;
          v29 = 4LL;
          v44 = &v23;
          v35 = 4LL;
          v33 = 4LL;
          v31 = 4LL;
          v37 = 4LL;
          v39 = 4LL;
          v41 = 4LL;
          v43 = 4LL;
          v23 = 0x1000000LL;
          v45 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07748, (unsigned __int8 *)v6, 0LL, 0LL, 0xDu, &v24);
        }
      }
    }
    else
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopCB);
      qword_140F0C7D8 = a1;
      *(_BYTE *)(a1 + 216) = 0;
      if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_BYTE *)(a1 + 217) = 0;
      }
      BYTE2(Buffer) = *(_BYTE *)(a1 + 140) & 1;
      LOWORD(Buffer) = 256;
      v8 = ZwUpdateWnfStateData(&WNF_PO_POWER_ADAPTER_REC_CAPABILITIES, &Buffer, 4u, 0LL, 0LL, 0, 0);
      if ( (unsigned int)dword_140E07748 > 5 )
      {
        v47 = (char *)&v12 + 1;
        HIBYTE(v12) = Buffer;
        v49 = &v12;
        v11 = BYTE2(Buffer);
        v51 = &v11;
        v53 = &v15;
        LOBYTE(v12) = BYTE1(Buffer);
        v15 = v8;
        v48 = 1LL;
        v50 = 1LL;
        v52 = 1LL;
        v54 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E07748,
          (unsigned __int8 *)&dword_14004D5DC,
          0LL,
          0LL,
          6u,
          v46);
      }
      PopPowerAdapterQueryStatus(a1, 0);
      PopReleaseRwLock((signed __int64 *)&PopCB);
      if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
      {
        v9 = "REC Supported";
        v15 = *(_DWORD *)(a1 + 136);
        v26 = 4LL;
        v25 = &v15;
        if ( (*(_DWORD *)(a1 + 140) & 1) == 0 )
        {
          v9 = "-";
        }
        tlgCreate1Sz_char((__int64)v27, v9);
        v10 = *(_DWORD *)(a1 + 144);
        v28 = &v22;
        v6 = byte_14004D649;
        v21 = *(_DWORD *)(a1 + 148);
        v30 = &v21;
        v20 = *(_DWORD *)(a1 + 152);
        v32 = &v20;
        v19 = *(_DWORD *)(a1 + 156);
        v34 = &v19;
        v18 = *(_DWORD *)(a1 + 160);
        v36 = &v18;
        v17 = *(_DWORD *)(a1 + 164);
        v38 = &v17;
        v16 = *(_DWORD *)(a1 + 168);
        v40 = &v16;
        v14 = *(_DWORD *)(a1 + 172);
        v7 = &v14;
        v22 = v10;
        goto LABEL_24;
      }
    }
  }
}
