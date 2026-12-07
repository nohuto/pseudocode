/*
 * XREFs of EfspCanOffloadCrypto
 * Callers:
 *     EfsFileControl
 *     EfsGenerateEncryptionContext
 *     EfspPostCreatePrepareAndSendFsctl
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     NtOfsCheckForCryptoOffloadPresenceState
 *     NtOfsSetForCryptoOffloadPresenceState
 */

__int64 __fastcall EfspCanOffloadCrypto(_DEVICE_OBJECT *a1, int a2, int *a3, _BYTE *a4)
{
  NTSTATUS Status; // ebx
  PVOID OutputBuffer; // r12
  _IO_STATUS_BLOCK *v6; // r14
  _BYTE *v7; // r13
  _DWORD *v9; // rcx
  unsigned int v10; // eax
  _IO_STATUS_BLOCK *Pool2; // rax
  _IRP *v13; // rax
  PIRP v14; // r13
  _QWORD *v15; // rbx
  _DEVICE_OBJECT *v16; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS v18; // [rsp+50h] [rbp-69h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-61h]
  int v20; // [rsp+60h] [rbp-59h]
  _BYTE *v21; // [rsp+68h] [rbp-51h]
  _KEVENT Event; // [rsp+70h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v24[2]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v25[16]; // [rsp+C0h] [rbp+7h] BYREF
  NTSTATUS *v26; // [rsp+D0h] [rbp+17h]
  int v27; // [rsp+D8h] [rbp+1Fh]
  int v28; // [rsp+DCh] [rbp+23h]

  v21 = a4;
  v20 = a2;
  Status = 0;
  DeviceObject = a1;
  OutputBuffer = 0LL;
  v6 = 0LL;
  v7 = a4;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  *a4 = 0;
  if ( !a3 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !NtOfsCheckForCryptoOffloadPresenceState(a3, 0, 2) )
  {
    if ( !NtOfsCheckForCryptoOffloadPresenceState(a3, 0, 0) )
    {
      goto LABEL_5;
    }
    OutputBuffer = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x218uLL, 'msfE');
    if ( !OutputBuffer )
    {
      return (unsigned int)-1073741670;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v13 = IoBuildDeviceIoControlRequest(
            0x455610D4u,
            DeviceObject,
            0LL,
            0,
            OutputBuffer,
            0x218u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v13 )
    {
      Status = IofCallDriver(DeviceObject, v13);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status == STATUS_INVALID_DEVICE_REQUEST || Status == STATUS_NOT_SUPPORTED || Status == STATUS_NOT_IMPLEMENTED )
      {
        NtOfsSetForCryptoOffloadPresenceState((unsigned int *)a3, 0, 2);
        if ( (unsigned int)dword_140096288 > 5 && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
        {
          tlgCreate1Sz_wchar_t((__int64)v25, L"BitLocker is not present");
          v28 = 0;
          v26 = &v18;
          v18 = Status;
          v27 = 4;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_140075110, 0LL, 0LL, 4u, v24);
        }
        Status = 0;
      }
      else if ( Status >= 0 )
      {
        NtOfsSetForCryptoOffloadPresenceState((unsigned int *)a3, 0, 1);
        if ( (unsigned int)dword_140096288 > 5 && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
        {
          tlgCreate1Sz_wchar_t((__int64)v25, L"BitLocker is present");
          v28 = 0;
          v26 = &v18;
          v18 = Status;
          v27 = 4;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_1400750CB, 0LL, 0LL, 4u, v24);
        }
LABEL_5:
        if ( NtOfsCheckForCryptoOffloadPresenceState(a3, 1, 1) || NtOfsCheckForCryptoOffloadPresenceState(a3, 1, 3) )
        {
          goto LABEL_14;
        }
        if ( NtOfsCheckForCryptoOffloadPresenceState(a3, 1, 0) )
        {
          Pool2 = (_IO_STATUS_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'msfE');
          v6 = Pool2;
          if ( !Pool2
            || (v14 = IoBuildDeviceIoControlRequest(0x455610E3u, DeviceObject, 0LL, 0, 0LL, 0, 0, 0LL, Pool2)) == 0LL
            || (v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'msfE')) == 0LL )
          {
            Status = STATUS_INSUFFICIENT_RESOURCES;
            goto LABEL_14;
          }
          ObfReferenceObject(DeviceObject);
          v16 = DeviceObject;
          v15[1] = DeviceObject;
          *v15 = a3;
          v6 = 0LL;
          CurrentStackLocation = v14->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&EfspCryptoCheckForVetoCompletionRoutine;
          CurrentStackLocation[-1].Context = v15;
          CurrentStackLocation[-1].Control = -32;
          Status = IofCallDriver(v16, v14);
          if ( Status == STATUS_PENDING )
          {
            NtOfsSetForCryptoOffloadPresenceState((unsigned int *)a3, 1, 3);
            goto LABEL_14;
          }
          if ( Status != STATUS_INVALID_DEVICE_REQUEST
            && Status != STATUS_NOT_SUPPORTED
            && Status != STATUS_NOT_IMPLEMENTED )
          {
            if ( Status >= 0 )
            {
              NtOfsSetForCryptoOffloadPresenceState((unsigned int *)a3, 1, 1);
              if ( (unsigned int)dword_140096288 > 5 && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
              {
                tlgCreate1Sz_wchar_t((__int64)v25, L"Crypto offload vetoed");
                v28 = 0;
                v26 = &v18;
                v18 = Status;
                v27 = 4;
                tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_14007508A, 0LL, 0LL, 4u, v24);
              }
              Status = 0;
            }
            goto LABEL_14;
          }
          NtOfsSetForCryptoOffloadPresenceState((unsigned int *)a3, 1, 2);
          v7 = v21;
          Status = 0;
        }
        v9 = &SupportedAlgIds;
        v10 = 0;
        v6 = 0LL;
        while ( v10 < 4 )
        {
          if ( *v9 == v20 )
          {
            *v7 = 1;
            break;
          }
          ++v10;
          ++v9;
        }
LABEL_14:
        if ( !OutputBuffer )
        {
          goto LABEL_15;
        }
      }
    }
    else
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
    }
    ExFreePoolWithTag(OutputBuffer, 'msfE');
LABEL_15:
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'msfE');
    }
  }
  return (unsigned int)Status;
}
