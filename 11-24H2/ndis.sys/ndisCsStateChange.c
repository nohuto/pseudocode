/*
 * XREFs of ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 * Callers:
 *     ndisWnfPdcCallback
 * Callees:
 *     ?ComputeRoundedAverage@@YA_K_K0@Z
 *     ?ndisAoAcWriteRefcountRundown@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisCloseTimeInterval@@YAXPEA_K0@Z
 *     ?ndisNicAutoPowerSaverResetTelemetryData@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPublishSleepStudyCustomData@@YAX_KPEBU_GUID@@PEB_W0@Z
 *     ?ndisPublishSleepStudyCustomDataCsSpuriousWakeStats@@YAX_KPEBU_GUID@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX@@@Z
 *     ?ndisPublishSleepStudyCustomDataCsTraffic@@YAX_KPEBU_GUID@@PEAU_NDIS_MINIPORT_CS_TRAFFIC_STATS@@2@Z
 *     ?ndisPublishSleepStudyNicAutoPowerSaverStats@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_KPEBU_GUID@@@Z
 *     ?NdisTraceLoggingCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@_KPEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX@@PEAU_NDIS_MINIPORT_CS_TRAFFIC_STATS@@5@Z
 *     ?NdisTraceLoggingPowerOnStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTraceNicAutoPowerSaver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisUpdateMiniportCsTrafficStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CS_TRAFFIC_STATS@@@Z
 *     ?ndisWdfCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 *     __security_check_cookie
 *     McTemplateK0qxxq_EtwWriteTransfer
 *     McTemplateK0ujjpx_EtwWriteTransfer
 *     McTemplateK0ujqzr2jxxx_EtwWriteTransfer
 *     McTemplateK0xqx_EtwWriteTransfer
 */

void __fastcall ndisCsStateChange(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned __int64 v1; // r15
  unsigned __int8 v2; // r14
  struct _NDIS_MINIPORT_AOAC *AoAc; // rbx
  unsigned int v4; // edi
  unsigned int Flags; // eax
  KIRQL v7; // r12
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // cc
  __int64 v12; // rax
  int v13; // eax
  unsigned __int64 *v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int128 v19; // xmm1
  unsigned int v20; // r13d
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  __int128 v22; // xmm0
  int v23; // eax
  __int128 v24; // xmm1
  int v25; // eax
  __int128 v26; // xmm0
  unsigned int v27; // eax
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm0
  GUID v33; // xmm0
  unsigned __int64 v34; // rcx
  wchar_t *v35; // r13
  __int64 v36; // rdx
  unsigned __int64 v37; // rax
  ULONGLONG v38; // rax
  ULONGLONG v39; // rax
  struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX *v40; // [rsp+20h] [rbp-E0h]
  struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *v41; // [rsp+30h] [rbp-D0h]
  unsigned int v42; // [rsp+64h] [rbp-9Ch]
  unsigned int v43; // [rsp+68h] [rbp-98h]
  unsigned int v44; // [rsp+6Ch] [rbp-94h]
  unsigned int v45; // [rsp+70h] [rbp-90h]
  __int128 v46; // [rsp+78h] [rbp-88h] BYREF
  __int128 v47; // [rsp+88h] [rbp-78h]
  __int128 v48; // [rsp+98h] [rbp-68h]
  __int128 v49; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v50; // [rsp+B8h] [rbp-48h]
  __int128 v51; // [rsp+C8h] [rbp-38h]
  struct _GUID v52; // [rsp+D8h] [rbp-28h] BYREF
  GUID v53; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v54; // [rsp+F8h] [rbp-8h] BYREF
  int v55; // [rsp+108h] [rbp+8h]
  __int128 v56; // [rsp+110h] [rbp+10h] BYREF
  __int128 v57; // [rsp+120h] [rbp+20h]
  __int128 v58; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+140h] [rbp+40h]
  int v60; // [rsp+148h] [rbp+48h]

  v1 = ndisLastCsScenarioInstanceId;
  v2 = ndisConnectedStandby;
  AoAc = a1->AoAc;
  v4 = 0;
  *(_QWORD *)v52.Data4 = 0LL;
  v59 = 0LL;
  v60 = 0;
  v55 = 0;
  Flags = a1->Flags;
  *(_QWORD *)&v52.Data1 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v54 = 0LL;
  if ( (Flags & 0x80u) == 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
    ndisAoAcWriteRefcountRundown(a1, AoAc);
    if ( v2 )
    {
      ndisTraceNicAutoPowerSaver(a1, 1);
      v8 = (_DWORD *)((char *)AoAc + 468);
      v9 = 0LL;
      v10 = 17LL;
      do
      {
        *(_QWORD *)((char *)AoAc + v9 + 536) = 0LL;
        v9 += 16LL;
        v11 = *v8++ <= 0;
        v12 = 0LL;
        if ( !v11 )
        {
          v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        *(_QWORD *)((char *)AoAc + v9 + 528) = v12;
        --v10;
      }
      while ( v10 );
      *((_QWORD *)AoAc + 102) = 0LL;
      *((_DWORD *)AoAc + 202) = 0;
      *((_QWORD *)AoAc + 106) = 0LL;
      *((_QWORD *)AoAc + 103) = 0LL;
      *((_QWORD *)AoAc + 104) = 0LL;
      *((_QWORD *)AoAc + 105) = 0LL;
      *((_DWORD *)AoAc + 272) = 0;
      *((_QWORD *)AoAc + 137) = 0LL;
      *((_QWORD *)AoAc + 138) = 0LL;
      *((_QWORD *)AoAc + 139) = 0LL;
      *((_QWORD *)AoAc + 140) = 0LL;
      *((_DWORD *)AoAc + 282) = 0;
      *((_QWORD *)AoAc + 142) = 0LL;
      *((_QWORD *)AoAc + 143) = 0LL;
      *((_QWORD *)AoAc + 144) = 0LL;
      *(_OWORD *)((char *)AoAc + 904) = 0LL;
      *(_OWORD *)((char *)AoAc + 920) = 0LL;
      *(_OWORD *)((char *)AoAc + 936) = 0LL;
      *(_OWORD *)((char *)AoAc + 952) = 0LL;
      *(_OWORD *)((char *)AoAc + 968) = 0LL;
      *(_OWORD *)((char *)AoAc + 984) = 0LL;
      *(_OWORD *)((char *)AoAc + 1000) = 0LL;
      *(_OWORD *)((char *)AoAc + 1016) = 0LL;
      *(_OWORD *)((char *)AoAc + 1032) = 0LL;
      *((_QWORD *)AoAc + 131) = 0LL;
      *((_DWORD *)AoAc + 264) = 0;
      *(_OWORD *)((char *)AoAc + 1060) = 0LL;
      *((_DWORD *)AoAc + 269) = 0;
      v13 = *((_DWORD *)AoAc + 94);
      if ( (v13 & 0xFFFFFFFC) == 0 && v13 != 2 )
      {
        *((_QWORD *)AoAc + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v7);
      ndisUpdateMiniportCsTrafficStatistics(a1, 0);
    }
    else
    {
      v14 = (unsigned __int64 *)((char *)AoAc + 544);
      v15 = 17LL;
      do
      {
        if ( *v14 )
        {
          ndisCloseTimeInterval(v14, v14 - 1);
        }
        v14 += 2;
        --v15;
      }
      while ( v15 );
      ndisCloseTimeInterval((unsigned __int64 *)AoAc + 105, (unsigned __int64 *)AoAc + 103);
      ndisCloseTimeInterval((unsigned __int64 *)AoAc + 104, (unsigned __int64 *)AoAc + 102);
      if ( (byte_140120103 & 4) != 0 )
      {
        LODWORD(v41) = *((_DWORD *)AoAc + 202);
        McTemplateK0qxxq_EtwWriteTransfer(
          v17,
          *v16 / 0x989680uLL,
          &a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          *v16 / 0x989680uLL,
          (__int64)v41);
      }
      v18 = *((_DWORD *)AoAc + 213);
      v19 = *(_OWORD *)((char *)AoAc + 920);
      v20 = *((_DWORD *)AoAc + 212);
      PhysicalDeviceObject = a1->PhysicalDeviceObject;
      v49 = *(_OWORD *)((char *)AoAc + 904);
      v45 = v18;
      v22 = *(_OWORD *)((char *)AoAc + 936);
      v23 = *((_DWORD *)AoAc + 264);
      v50 = v19;
      v60 = v23;
      v24 = *(_OWORD *)((char *)AoAc + 952);
      v25 = *((_DWORD *)AoAc + 269);
      v51 = v22;
      v55 = v25;
      v26 = *(_OWORD *)((char *)AoAc + 968);
      v27 = *((_DWORD *)AoAc + 202);
      v46 = v24;
      v43 = v20;
      v28 = *(_OWORD *)((char *)AoAc + 984);
      v44 = v27;
      v47 = v26;
      v29 = *(_OWORD *)((char *)AoAc + 1000);
      v48 = v28;
      v30 = *(_OWORD *)((char *)AoAc + 1016);
      v56 = v29;
      v31 = *(_OWORD *)((char *)AoAc + 1032);
      v57 = v30;
      *(_QWORD *)&v30 = *((_QWORD *)AoAc + 131);
      v58 = v31;
      v32 = *(_OWORD *)((char *)AoAc + 1060);
      *(_QWORD *)&v52.Data1 = PhysicalDeviceObject;
      v59 = v30;
      v54 = v32;
      if ( *((_QWORD *)AoAc + 103) )
      {
        v53 = 0LL;
        if ( (byte_140120105 & 0x10) != 0 )
        {
          McTemplateK0ujjpx_EtwWriteTransfer(
            (__int64)PhysicalDeviceObject,
            (__int64)v16,
            &a1->InterfaceGuid,
            v1,
            (int)v40,
            (__int64)&a1->InterfaceGuid,
            (char)PhysicalDeviceObject,
            v1);
        }
        v33 = GUID_CS_BLOCKER_GEN;
        do
        {
          v34 = *((_QWORD *)AoAc + 2 * v4 + 67);
          if ( v34 )
          {
            v53 = v33;
            v53.Data4[0] = v4;
            v35 = (&off_1400F90F0)[2 * (int)v4];
            v36 = *((unsigned int *)&off_1400F90F0 + 4 * (int)v4 + 2);
            v53.Data3 = a1->IfIndex;
            v37 = *((_QWORD *)AoAc + 103);
            v42 = v36;
            if ( v34 > v37 )
            {
              *((_QWORD *)AoAc + 2 * v4 + 67) = v37;
              v34 = v37;
            }
            if ( (byte_140120103 & 4) != 0 )
            {
              LODWORD(v40) = v4;
              McTemplateK0xqx_EtwWriteTransfer(
                v34,
                v34 / 0x989680,
                &a1->InterfaceGuid,
                a1->NetLuid.Value,
                v40,
                v34 / 0x989680);
              v33 = GUID_CS_BLOCKER_GEN;
              v36 = v42;
            }
            if ( (Microsoft_Windows_SleepStudyEnableBits & 1) != 0 )
            {
              McTemplateK0ujqzr2jxxx_EtwWriteTransfer(
                v34,
                v36,
                &a1->InterfaceGuid,
                v1,
                (__int64)&v52,
                v36,
                (__int64)v35,
                (__int64)&v53,
                *((_QWORD *)AoAc + 2 * v4 + 67),
                v1);
              v33 = GUID_CS_BLOCKER_GEN;
            }
          }
          ++v4;
        }
        while ( v4 < 0x11 );
        v20 = v43;
      }
      ndisTraceNicAutoPowerSaver(a1, 0);
      NdisTraceLoggingPowerOnStatistics(a1);
      NdisTraceLoggingCsStateChange(
        a1,
        AoAc,
        v1,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS *)&v56,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX *)&v54,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v49,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v46);
      KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v7);
      ndisPublishSleepStudyCustomData(v1, &v52, L"Power Transitions", v44);
      ndisPublishSleepStudyCustomData(v1, &v52, L"Surprise Wakes", v20);
      ndisPublishSleepStudyCustomData(v1, &v52, L"Spurious Wakes", v45);
      ndisPublishSleepStudyCustomDataCsSpuriousWakeStats(
        v1,
        &v52,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS *)&v56,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX *)&v54);
      ndisPublishSleepStudyCustomDataCsTraffic(
        v1,
        &v52,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v49,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v46);
      ndisPublishSleepStudyCustomData(v1, &v52, L"Last Wake IRP Latency (ms)", *((_QWORD *)AoAc + 138));
      ndisPublishSleepStudyCustomData(v1, &v52, L"Max Wake IRP Latency (ms)", *((_QWORD *)AoAc + 139));
      v38 = ComputeRoundedAverage(*((_QWORD *)AoAc + 140), *((unsigned int *)AoAc + 272));
      ndisPublishSleepStudyCustomData(v1, &v52, L"Avg Wake IRP Latency (ms)", v38);
      ndisPublishSleepStudyCustomData(v1, &v52, L"Last SetPowerOid Latency (ms)", *((_QWORD *)AoAc + 142));
      ndisPublishSleepStudyCustomData(v1, &v52, L"Max SetPowerOid Latency (ms)", *((_QWORD *)AoAc + 143));
      v39 = ComputeRoundedAverage(*((_QWORD *)AoAc + 144), *((unsigned int *)AoAc + 282));
      ndisPublishSleepStudyCustomData(v1, &v52, L"Avg SetPowerOid Latency (ms)", v39);
      ndisPublishSleepStudyNicAutoPowerSaverStats(a1, v1, &v52);
    }
    ndisNicAutoPowerSaverResetTelemetryData(a1);
  }
  else
  {
    ndisWdfCsStateChange(a1, ndisConnectedStandby, ndisLastCsScenarioInstanceId);
  }
}
