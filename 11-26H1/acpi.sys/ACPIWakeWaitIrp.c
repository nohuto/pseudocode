/*
 * XREFs of ACPIWakeWaitIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDeviceIrpWaitWakeRequest
 *     ACPIDispatchForwardOrFailPowerIrp
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qddqss
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIWakeWaitIrp(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  signed int v8; // r10d
  signed int Length; // r9d
  int v10; // ecx
  int v11; // r9d
  const char *v12; // rdx
  const char *v13; // rcx
  __int64 v14; // rcx
  const char *v15; // rdx
  const char *v16; // r8
  char v17; // al
  USHORT v18; // r9
  char v19; // cl
  __int64 v20; // r10
  int v21; // [rsp+20h] [rbp-58h]
  char v22[16]; // [rsp+60h] [rbp-18h] BYREF
  char v23; // [rsp+90h] [rbp+18h] BYREF
  char v24; // [rsp+98h] [rbp+20h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v23 = 0;
  v5 = DeviceExtension;
  v22[0] = 0;
  v24 = 0;
  v6 = *(_QWORD *)(DeviceExtension + 8);
  if ( (v6 & 0x10000) == 0 )
  {
    return ACPIDispatchForwardOrFailPowerIrp(a1, a2);
  }
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 1008), 0x20u) && !*(_QWORD *)(DeviceExtension + 680) )
  {
    v12 = byte_140073290;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v13 = *(const char **)(DeviceExtension + 608);
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v12 = *(const char **)(DeviceExtension + 616);
      }
    }
    else
    {
      v13 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x1Bu,
        (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
        (char)a2,
        DeviceExtension,
        v13,
        v12);
    }
    return ACPIDispatchForwardOrFailPowerIrp(a1, a2);
  }
  if ( (v6 & 0x102000000LL) != 0 && (v6 & 0x20) == 0 )
  {
    (*((void (__fastcall **)(_QWORD, char *, char *, char *))PciPmeInterface + 4))(
      *(_QWORD *)(DeviceExtension + 784),
      &v23,
      v22,
      &v24);
    if ( v23 )
    {
      if ( !_bittest64((const signed __int64 *)(v5 + 8), 0x3Bu) )
      {
        return ACPIDispatchForwardOrFailPowerIrp(a1, a2);
      }
    }
  }
  v8 = *(_DWORD *)(v5 + 536);
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( v8 < Length )
  {
    v14 = *(_QWORD *)(v5 + 8);
    v15 = byte_140073290;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v16 = *(const char **)(v5 + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v15 = *(const char **)(v5 + 616);
      }
    }
    else
    {
      v16 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_30;
    }
    v17 = Length - 1;
    v18 = 28;
    v19 = v8 - 1;
    goto LABEL_29;
  }
  v10 = *(_DWORD *)(v5 + 384);
  v11 = *(_DWORD *)(v5 + 540);
  if ( v11 >= v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 728));
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    ACPIDeviceIrpWaitWakeRequest(a1, (__int64)a2);
    return 259LL;
  }
  v20 = *(_QWORD *)(v5 + 8);
  v15 = byte_140073290;
  if ( (v20 & 0x200000000000LL) != 0 )
  {
    v16 = *(const char **)(v5 + 608);
    if ( (v20 & 0x400000000000LL) != 0 )
    {
      v15 = *(const char **)(v5 + 616);
    }
  }
  else
  {
    v16 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = v10 - 1;
    v19 = v11 - 1;
    v18 = 29;
LABEL_29:
    WPP_RECORDER_SF_qddqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v15,
      (__int64)v16,
      v18,
      v21,
      (char)a2,
      v19,
      v17,
      v5,
      v16,
      v15);
  }
LABEL_30:
  a2->IoStatus.Status = -1073741436;
  IofCompleteRequest(a2, 0);
  return 3221225860LL;
}
