/*
 * XREFs of PopDiagTraceIrpFinishTelemetry
 * Callers:
 *     PopDiagTraceIrpFinish
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoFindDeviceThatFailedIrp
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopComputeWatchdogTimeout
 *     PopDiagGetDriverName
 */

void __fastcall PopDiagTraceIrpFinishTelemetry(__int64 a1)
{
  const wchar_t *v1; // r13
  __int64 v3; // rbx
  KIRQL v4; // r9
  __int64 v5; // r8
  bool v6; // di
  unsigned __int64 v7; // r15
  __int64 DeviceThatFailedIrp; // rax
  NTSTATUS DriverName; // eax
  wchar_t *v10; // rcx
  int v11; // r9d
  int v12; // r10d
  int v13; // r11d
  int v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  int v16; // [rsp+40h] [rbp-C8h] BYREF
  int v17; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22[2]; // [rsp+68h] [rbp-A0h] BYREF
  int *v23; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  __int64 *v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  unsigned __int64 *v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  _BYTE v29[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v30; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-38h]
  int *v32; // [rsp+D8h] [rbp-30h]
  __int64 v33; // [rsp+E0h] [rbp-28h]
  int *v34; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-18h]
  __int64 *v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]
  __int64 *v38; // [rsp+108h] [rbp+0h]
  __int64 v39; // [rsp+110h] [rbp+8h]
  wchar_t v40[64]; // [rsp+118h] [rbp+10h] BYREF

  v1 = &SourceString;
  v3 = *(_QWORD *)(a1 + 72LL * *(char *)(a1 + 66) + 200);
  v14 = *(_DWORD *)(a1 + 48);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 288));
  v5 = *(_QWORD *)(v3 + 48);
  v6 = 0;
  v7 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - v5) / 0x2710;
  if ( v5 && *(_DWORD *)(v3 + 296) == 1 )
  {
    v6 = (unsigned int)v7 >= 0x1388;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 288), v4);
  if ( v6 )
  {
    if ( v14 < 0 && !*(_DWORD *)(v3 + 188) )
    {
      DeviceThatFailedIrp = IoFindDeviceThatFailedIrp((IRP *)a1);
      DriverName = PopDiagGetDriverName(DeviceThatFailedIrp, v40);
      v10 = v40;
      if ( DriverName < 0 )
      {
        v10 = (wchar_t *)&SourceString;
      }
      v1 = v10;
    }
    PopComputeWatchdogTimeout(v3);
    if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
    {
      v14 = v7;
      v23 = &v14;
      v19 = *(_QWORD *)(v3 + 48);
      v25 = &v19;
      v27 = &v20;
      v24 = 4LL;
      v26 = 8LL;
      v20 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
      v28 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v29, v1);
      v15 = v11;
      v30 = &v15;
      v16 = *(_DWORD *)(v3 + 188);
      v31 = 4LL;
      v32 = &v16;
      v33 = 4LL;
      v34 = &v17;
      v36 = &v18;
      v38 = &v21;
      v17 = v12;
      v35 = 4LL;
      LODWORD(v18) = v13;
      v37 = 4LL;
      v21 = 0x1000000LL;
      v39 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E07710,
        (unsigned __int8 *)byte_14004BF21,
        0LL,
        0LL,
        0xBu,
        v22);
    }
  }
}
