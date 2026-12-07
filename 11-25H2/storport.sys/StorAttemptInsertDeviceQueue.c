/*
 * XREFs of StorAttemptInsertDeviceQueue
 * Callers:
 *     NvmeControllerProcessCommand
 *     NvmeProcessIoIrp
 * Callees:
 *     __security_check_cookie
 *     StorPushRequestToDeviceQueue
 */

char __fastcall StorAttemptInsertDeviceQueue(
        volatile signed __int32 *a1,
        _IRP *a2,
        char a3,
        unsigned int a4,
        __int64 a5)
{
  bool v5; // zf
  __int64 v8; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PVOID v11; // rbx
  __int64 v13; // rax
  PVOID IoAttributionHandle; // [rsp+20h] [rbp-78h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+30h] [rbp-68h] BYREF

  v5 = *a1 == 0;
  v8 = a4;
  IoAttributionHandle = 0LL;
  if ( v5 && !**(_DWORD **)&a1[2 * a4 + 16] )
  {
    if ( !*(_DWORD *)(a5 + 948) )
    {
      return 0;
    }
    _interlockedbittestandset(a1, 2u);
  }
  if ( a3 )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) >= 0 )
    {
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      v11 = IoAttributionHandle;
      memset(&AttributionInformation, 0, sizeof(AttributionInformation));
      AttributionInformation.Version = 1;
      AttributionInformation.Flags.AllFlags = CurrentStackLocation->MajorFunction | 0x300;
      AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
      IoRecordIoAttribution(v11, &AttributionInformation);
    }
  }
  else if ( *(_QWORD *)&a2->Type )
  {
    v13 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4184LL);
    if ( v13 )
    {
      *(_BYTE *)(*(_QWORD *)(v13 + 184) + 3LL) |= 1u;
    }
  }
  StorPushRequestToDeviceQueue((__int64)a1, v8, (signed __int64)a2);
  if ( !_InterlockedCompareExchange(*(volatile signed __int32 **)&a1[2 * v8 + 16], 1, 0) )
  {
    if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a5 + 952));
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(a5 + 956));
    }
  }
  return 1;
}
