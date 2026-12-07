/*
 * XREFs of PopPowerAdapterRemove
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoCancelIrp
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

void __fastcall PopPowerAdapterRemove(__int64 a1)
{
  __int64 v1; // rbx
  int Buffer; // [rsp+40h] [rbp-58h] BYREF
  __int64 v3; // [rsp+48h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v5; // [rsp+70h] [rbp-28h]
  int v6; // [rsp+78h] [rbp-20h]
  int v7; // [rsp+7Ch] [rbp-1Ch]

  Buffer = 0;
  v1 = qword_140F0C7F8;
  if ( qword_140F0C7F8 && qword_140F0C7F8 == a1 )
  {
    IoCancelIrp(*(PIRP *)(qword_140F0C7F8 + 56));
    KeWaitForSingleObject((PVOID)(v1 + 104), Executive, 0, 0, 0LL);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopCB);
    qword_140F0C7F8 = 0LL;
    ZwUpdateWnfStateData(&WNF_PO_POWER_ADAPTER_REC_CAPABILITIES, &Buffer, 4u, 0LL, 0LL, 0, 0);
    if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
    {
      v7 = 0;
      v5 = &v3;
      v3 = 0x1000000LL;
      v6 = 8;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E07710,
        (unsigned __int8 *)&dword_14004DB1C,
        0LL,
        0LL,
        3u,
        &v4);
    }
    PopBatteryQueueWork(8u);
    PopReleaseRwLock((signed __int64 *)&PopCB);
  }
}
