/*
 * XREFs of PopPowerAdapterReinitialize
 * Callers:
 *     PopBatteryUpdateTestExempt
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 *     IoSynchronousCallDriver
 *     PopBatteryQueueWork
 *     PopPowerAdapterQueryStatus
 *     PopPowerAdapterTraceFailure
 *     PopPrepareIoctl
 *     ZwUpdateWnfStateData
 */

void __fastcall PopPowerAdapterReinitialize(__int64 a1)
{
  struct _IRP *v1; // r9
  IRP *v3; // rcx
  NTSTATUS v4; // eax
  NTSTATUS updated; // edx
  const CHAR *v6; // rdx
  int v7; // ecx
  char v8; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v9; // [rsp+41h] [rbp-BFh] BYREF
  int Buffer; // [rsp+44h] [rbp-BCh] BYREF
  NTSTATUS v11; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+4Ch] [rbp-B4h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+54h] [rbp-ACh] BYREF
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+5Ch] [rbp-A4h] BYREF
  int v17; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+64h] [rbp-9Ch] BYREF
  int v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  char v21[32]; // [rsp+80h] [rbp-80h] BYREF
  NTSTATUS *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  char v24[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  int *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  int *v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  int *v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]
  int *v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]
  int *v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  int *v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+128h] [rbp+28h]
  int *v39; // [rsp+130h] [rbp+30h]
  __int64 v40; // [rsp+138h] [rbp+38h]
  __int64 *v41; // [rsp+140h] [rbp+40h]
  __int64 v42; // [rsp+148h] [rbp+48h]
  char v43[32]; // [rsp+150h] [rbp+50h] BYREF
  char *v44; // [rsp+170h] [rbp+70h]
  __int64 v45; // [rsp+178h] [rbp+78h]
  __int16 *v46; // [rsp+180h] [rbp+80h]
  __int64 v47; // [rsp+188h] [rbp+88h]
  char *v48; // [rsp+190h] [rbp+90h]
  __int64 v49; // [rsp+198h] [rbp+98h]
  NTSTATUS *v50; // [rsp+1A0h] [rbp+A0h]
  __int64 v51; // [rsp+1A8h] [rbp+A8h]

  v1 = (struct _IRP *)(a1 + 132);
  *(_OWORD *)(a1 + 132) = 0LL;
  *(_OWORD *)(a1 + 148) = 0LL;
  *(_QWORD *)(a1 + 164) = 0LL;
  *(_DWORD *)(a1 + 172) = 0;
  v3 = *(IRP **)(a1 + 56);
  Buffer = 0;
  PopPrepareIoctl(v3, 0x294070u, 0, v1, 0, 0x2Cu);
  v4 = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 128) = 1;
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
      v44 = &v8;
      v8 = Buffer;
      v46 = &v9;
      v48 = (char *)&v9 + 1;
      v50 = &v11;
      v9 = *(_WORD *)((char *)&Buffer + 1);
      v11 = updated;
      v45 = 1LL;
      v47 = 1LL;
      v49 = 1LL;
      v51 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E07748, &byte_14004C4B7, 0LL, 0LL, 6, v43);
    }
    PopPowerAdapterQueryStatus(a1, 0);
    if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
    {
      v6 = "REC Supported";
      v11 = *(_DWORD *)(a1 + 136);
      v23 = 4LL;
      v22 = &v11;
      if ( (*(_DWORD *)(a1 + 140) & 1) == 0 )
      {
        v6 = "-";
      }
      tlgCreate1Sz_char((__int64)v24, v6);
      v7 = *(_DWORD *)(a1 + 144);
      v25 = &v12;
      v13 = *(_DWORD *)(a1 + 148);
      v12 = v7;
      v27 = &v13;
      v14 = *(_DWORD *)(a1 + 152);
      v29 = &v14;
      v15 = *(_DWORD *)(a1 + 156);
      v31 = &v15;
      v16 = *(_DWORD *)(a1 + 160);
      v33 = &v16;
      v17 = *(_DWORD *)(a1 + 164);
      v35 = &v17;
      v18 = *(_DWORD *)(a1 + 168);
      v37 = &v18;
      v19 = *(_DWORD *)(a1 + 172);
      v39 = &v19;
      v41 = &v20;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 4LL;
      v34 = 4LL;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 4LL;
      v20 = 0x1000000LL;
      v42 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E07748, &dword_14004C314, 0LL, 0LL, 13, v21);
    }
    if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( PopGridForecastPayloadValid )
      {
        PopBatteryQueueWork(0x200u);
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 128) = 2;
    *(_DWORD *)(a1 + 220) = 1;
    *(_DWORD *)(a1 + 228) = 0;
    PopPowerAdapterTraceFailure((_DWORD *)a1, 1, v4);
  }
}
