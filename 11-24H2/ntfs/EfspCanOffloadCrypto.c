/*
 * XREFs of EfspCanOffloadCrypto @ 0x14003587C
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x140057290 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014C040 (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x140039288 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtOfsSetForCryptoOffloadPresenceState @ 0x14012513C (NtOfsSetForCryptoOffloadPresenceState.c)
 *     NtOfsCheckForCryptoOffloadPresenceState @ 0x140270750 (NtOfsCheckForCryptoOffloadPresenceState.c)
 */

__int64 __fastcall EfspCanOffloadCrypto(_DEVICE_OBJECT *a1, int a2, __int64 a3, _BYTE *a4)
{
  NTSTATUS Status; // ebx
  void *OutputBuffer; // r12
  _IO_STATUS_BLOCK *v6; // r14
  _BYTE *v7; // r13
  _DWORD *v9; // rcx
  unsigned int v10; // eax
  _IO_STATUS_BLOCK *Pool2; // rax
  _IRP *v13; // rax
  PIRP v14; // r13
  _QWORD *v15; // rbx
  _DEVICE_OBJECT *v16; // rcx
  __int64 v17; // rax
  NTSTATUS v18; // [rsp+50h] [rbp-69h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-61h]
  int v20; // [rsp+60h] [rbp-59h]
  _BYTE *v21; // [rsp+68h] [rbp-51h]
  struct _KEVENT Event; // [rsp+70h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-31h] BYREF
  _BYTE v24[32]; // [rsp+A0h] [rbp-19h] BYREF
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
    return (unsigned int)-1073741811;
  *a4 = 0;
  if ( !a3 )
    return (unsigned int)-1073741811;
  if ( !(unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 0LL, 2LL) )
  {
    if ( !(unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 0LL, 0LL) )
      goto LABEL_5;
    OutputBuffer = (void *)ExAllocatePool2(64LL, 536LL, 1836279365LL);
    if ( !OutputBuffer )
      return (unsigned int)-1073741670;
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
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status == -1073741808 || Status == -1073741637 || Status == -1073741822 )
      {
        NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 2LL);
        if ( (unsigned int)dword_140096288 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140096288, 0x200000000000LL) )
        {
          tlgCreate1Sz_wchar_t(v25, L"BitLocker is not present");
          v28 = 0;
          v26 = &v18;
          v18 = Status;
          v27 = 4;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140096288, &unk_140075110, 0LL, 0LL, 4, v24);
        }
        Status = 0;
      }
      else if ( Status >= 0 )
      {
        NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 1LL);
        if ( (unsigned int)dword_140096288 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140096288, 0x200000000000LL) )
        {
          tlgCreate1Sz_wchar_t(v25, L"BitLocker is present");
          v28 = 0;
          v26 = &v18;
          v18 = Status;
          v27 = 4;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140096288, &unk_1400750CB, 0LL, 0LL, 4, v24);
        }
LABEL_5:
        if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 1LL)
          || (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 3LL) )
        {
          goto LABEL_14;
        }
        if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 0LL) )
        {
          Pool2 = (_IO_STATUS_BLOCK *)ExAllocatePool2(64LL, 16LL, 1836279365LL);
          v6 = Pool2;
          if ( !Pool2
            || (v14 = IoBuildDeviceIoControlRequest(0x455610E3u, DeviceObject, 0LL, 0, 0LL, 0, 0, 0LL, Pool2)) == 0LL
            || (v15 = (_QWORD *)ExAllocatePool2(64LL, 16LL, 1836279365LL)) == 0LL )
          {
            Status = -1073741670;
            goto LABEL_14;
          }
          ObfReferenceObject(DeviceObject);
          v16 = DeviceObject;
          v15[1] = DeviceObject;
          *v15 = a3;
          v6 = 0LL;
          v17 = *((_QWORD *)v14 + 23);
          *(_QWORD *)(v17 - 16) = &EfspCryptoCheckForVetoCompletionRoutine;
          *(_QWORD *)(v17 - 8) = v15;
          *(_BYTE *)(v17 - 69) = -32;
          Status = IofCallDriver(v16, v14);
          if ( Status == 259 )
          {
            NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 3LL);
            goto LABEL_14;
          }
          if ( Status != -1073741808 && Status != -1073741637 && Status != -1073741822 )
          {
            if ( Status >= 0 )
            {
              NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 1LL);
              if ( (unsigned int)dword_140096288 > 5
                && (unsigned __int8)tlgKeywordOn(&dword_140096288, 0x200000000000LL) )
              {
                tlgCreate1Sz_wchar_t(v25, L"Crypto offload vetoed");
                v28 = 0;
                v26 = &v18;
                v18 = Status;
                v27 = 4;
                tlgWriteTransfer_EtwWriteTransfer(&dword_140096288, &unk_14007508A, 0LL, 0LL, 4, v24);
              }
              Status = 0;
            }
            goto LABEL_14;
          }
          NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 2LL);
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
          goto LABEL_15;
      }
    }
    else
    {
      Status = -1073741670;
    }
    ExFreePoolWithTag(OutputBuffer, 0x6D736645u);
LABEL_15:
    if ( v6 )
      ExFreePoolWithTag(v6, 0x6D736645u);
  }
  return (unsigned int)Status;
}
