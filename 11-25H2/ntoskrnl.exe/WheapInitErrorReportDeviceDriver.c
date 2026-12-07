/*
 * XREFs of WheapInitErrorReportDeviceDriver
 * Callers:
 *     WheaCreateHwErrorReportDeviceDriver
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlStringCchCopyA
 *     WheaLogInternalEvent
 *     WheapErrDescIsDeviceDriver
 *     WheapGetErrorSource
 *     WheapGetPreallocatedPacketBuffer
 */

__int64 __fastcall WheapInitErrorReportDeviceDriver(unsigned int a1, void **a2)
{
  char v4; // bl
  unsigned int v5; // edi
  __int64 *ErrorSource; // rax
  __int64 v7; // rsi
  signed __int32 v8; // eax
  unsigned int i; // edx
  signed __int32 v10; // r8d
  __int64 v11; // r13
  __int64 v12; // r14
  char *Pool2; // r15
  PVOID v14; // rax
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-50h] BYREF
  char pszDest[32]; // [rsp+50h] [rbp-30h] BYREF

  memset_0(&Entry, 0, 0x40uLL);
  v4 = 0;
  *a2 = 0LL;
  v5 = 0;
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, a1);
  v7 = (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL);
  if ( !WheapErrDescIsDeviceDriver(v7) || (v8 = *(_DWORD *)(v7 + 152), v8 == -1) )
  {
    Entry.Header.Id = WheaEventLogEntryIdDrvErrSrcInvalid;
LABEL_19:
    Entry.Header.Signature = 1733060695;
    Entry.Header.PayloadLength = 32;
    Entry.Header.Version = 1;
    Entry.Header.Length = 64;
    Entry.Header.Type = WheaEventLogEntryTypeWarning;
    Entry.Header.OwnerTag = 1280201291;
    Entry.Header.Flags.AsULONG = 2;
    RtlStringCchCopyA(pszDest, 0x20uLL, "InitErrorReportDeviceDriver");
    WheaLogInternalEvent(&Entry);
LABEL_20:
    v5 = -1073741811;
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      v10 = v8;
      if ( i >= 0xA )
      {
        Entry.Header.Id = WheaEventLogEntryIdDrvHandleBusy;
        goto LABEL_19;
      }
      if ( v8 == -1 )
      {
        goto LABEL_20;
      }
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 152), v8 + 1, v8);
      if ( v10 == v8 )
      {
        break;
      }
    }
    v11 = *(unsigned int *)(v7 + 64);
    if ( KeGetCurrentIrql() < 2u )
    {
      v12 = (unsigned int)v11;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)v11, 'AEHW');
      if ( !Pool2 )
      {
        goto LABEL_13;
      }
      v14 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x68uLL, 'AEHW');
      *a2 = v14;
      if ( !v14 )
      {
        goto LABEL_13;
      }
LABEL_16:
      memset_0(*a2, 0, 0x68uLL);
      *(_DWORD *)*a2 = 1095059543;
      *((_DWORD *)*a2 + 3) = a1;
      *((_DWORD *)*a2 + 13) = 2;
      *((_BYTE *)*a2 + 48) = v4;
      *((_QWORD *)*a2 + 5) = Pool2 + 8;
      *((_QWORD *)*a2 + 4) = Pool2;
      memset_0(Pool2 + 8, 0, v12 - 8);
      *((_DWORD *)Pool2 + 2) = 1095059543;
      *((_DWORD *)Pool2 + 3) = 3;
      *((_DWORD *)Pool2 + 4) = v11 - 112;
      *((_DWORD *)Pool2 + 19) = v11 - 192;
      *((_DWORD *)Pool2 + 6) = 6;
      *((_DWORD *)Pool2 + 7) = -2147483646;
      *((_DWORD *)Pool2 + 8) = a1;
      *((_DWORD *)Pool2 + 9) = 12;
      *(_OWORD *)(Pool2 + 40) = DEVICE_DRIVER_NOTIFY_TYPE_GUID;
      *((_DWORD *)Pool2 + 16) = 7;
      *((_DWORD *)Pool2 + 18) = 80;
      *((_QWORD *)*a2 + 2) = Pool2 + 88;
      *((_DWORD *)Pool2 + 22) &= 0xFFFFC00F;
      *((_DWORD *)Pool2 + 26) = 2;
      *((_DWORD *)Pool2 + 25) = *((_DWORD *)Pool2 + 4) - 100;
      *((_QWORD *)*a2 + 3) = Pool2 + 108;
      *((_DWORD *)*a2 + 2) += 100;
      return v5;
    }
    Pool2 = (char *)WheapGetPreallocatedPacketBuffer(a1, (__int64)a2);
    if ( Pool2 )
    {
      v4 = 1;
      v12 = v11;
      goto LABEL_16;
    }
LABEL_13:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 152));
    v5 = -1073741670;
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'AEHW');
    }
  }
  if ( *a2 )
  {
    ExFreePoolWithTag(*a2, 'AEHW');
  }
  return v5;
}
