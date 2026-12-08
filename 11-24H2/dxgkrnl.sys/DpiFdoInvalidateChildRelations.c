/*
 * XREFs of DpiFdoInvalidateChildRelations
 * Callers:
 *     DpiAcpiProcessEventRequests
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoHandleQueryDeviceRelations
 *     DpiFdoHandleSystemPower
 *     DpiFdoInvalidateChildWorkItem
 *     DpiPollDisplayChildren
 *     DpiWnfUsbTunnelChangeWorkItem
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiDxgkDdiDisplayDetectControl
 *     DxgkDiagCalcDuration1us
 */

__int64 __fastcall DpiFdoInvalidateChildRelations(PDEVICE_OBJECT a1, unsigned int a2, __int128 *a3)
{
  __int64 v3; // r15
  int v5; // r14d
  char *DeviceExtension; // rdi
  ULONG64 v7; // rbx
  int v8; // r13d
  int v9; // ecx
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int128 v20; // xmm0
  int v21; // eax
  ULONG64 TickCountQuad; // [rsp+20h] [rbp-59h] BYREF
  int v23; // [rsp+28h] [rbp-51h] BYREF
  __int128 v24; // [rsp+2Ch] [rbp-4Dh]
  bool v25; // [rsp+3Ch] [rbp-3Dh]
  bool v26; // [rsp+3Dh] [rbp-3Ch]
  char v27; // [rsp+3Eh] [rbp-3Bh]
  bool v28; // [rsp+3Fh] [rbp-3Ah]
  _DWORD v29[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v30; // [rsp+48h] [rbp-31h]
  __int128 v31; // [rsp+50h] [rbp-29h]
  __int64 v32; // [rsp+60h] [rbp-19h]
  int v33; // [rsp+68h] [rbp-11h]
  int v34; // [rsp+6Ch] [rbp-Dh]
  int v35; // [rsp+70h] [rbp-9h]
  int v36; // [rsp+74h] [rbp-5h]
  int v37; // [rsp+78h] [rbp-1h]
  unsigned int v38; // [rsp+7Ch] [rbp+3h]
  __int64 v39; // [rsp+80h] [rbp+7h]

  v3 = a2;
  v5 = (int)a1;
  DeviceExtension = (char *)a1->DeviceExtension;
  TickCountQuad = SharedUserData.TickCountQuad;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3440), 1u);
  v7 = KeQueryTimeIncrement() * SharedUserData.TickCountQuad;
  v8 = v3 & 1;
  v9 = (v3 & 0xFFFFFFFE) - 1;
  if ( (v3 & 1) == 0 )
  {
    v9 = v3 & 0xFFFFFFFE;
  }
  if ( *((_DWORD *)DeviceExtension + 922) < v9
    || (__int64)(v7 - *((_QWORD *)DeviceExtension + 462)) >= 10000000
    || (v3 & 8) != 0 )
  {
    v18 = *((_QWORD *)DeviceExtension + 6);
    v19 = *((_QWORD *)DeviceExtension + 5);
    *((_DWORD *)DeviceExtension + 922) = v9;
    v23 = (v8 << 28) | 0x2000000;
    *((_QWORD *)DeviceExtension + 462) = v7;
    v20 = *a3;
    v27 = 1;
    v25 = (v3 & 4) != 0;
    v26 = (v3 & 2) != 0;
    v24 = v20;
    v28 = (v3 & 8) != 0;
    v21 = DpiDxgkDdiDisplayDetectControl((__int64)DeviceExtension, v19, v18, (unsigned int *)&v23);
    v10 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)DeviceExtension + 5) + 1128LL), v21);
      WdLogGlobalForLineNumber = 11437;
    }
    ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
    KeLeaveCriticalRegion();
    DeviceExtension[3649] = 0;
  }
  else
  {
    ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
    KeLeaveCriticalRegion();
    v10 = 1075708985;
    v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v12, v11);
    v13[3] = DpiFdoInvalidateChildRelations;
    v14 = *((int *)DeviceExtension + 922);
    v13[6] = v3;
    v13[4] = v14;
    v13[5] = v7;
    v13[7] = 1075708985LL;
    WdLogGlobalForLineNumber = 11403;
  }
  v30 = 0LL;
  v31 = 0LL;
  v34 = 0;
  v15 = *((_QWORD *)DeviceExtension + 337);
  v16 = DxgkDiagCalcDuration1us(&TickCountQuad);
  v29[0] = 30;
  v30 = 0LL;
  v29[1] = 72;
  v36 = v8 | v5 & 0xFFFF00;
  v33 = 0;
  v32 = 0LL;
  v31 = 0LL;
  v35 = 37;
  v37 = v16;
  v38 = v10;
  v39 = v15;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v29, *((_QWORD *)DeviceExtension + 737));
  return v10;
}
