/*
 * XREFs of EfsGenerateEncryptionContext
 * Callers:
 *     <none>
 * Callees:
 *     AllocateAndSetContextDataBlock
 *     EfspCanOffloadCrypto
 *     EfspDevCryptoSetup
 *     EfspIsCryptoOffloadTurnedOffByOverride
 *     EfspTraceLogAssert
 *     FreeContextDataBlock
 *     GetKeyBlobBufferEx
 *     SetKeyTable
 */

__int64 __fastcall EfsGenerateEncryptionContext(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _DEVICE_OBJECT *a3,
        int *a4,
        _DWORD *a5,
        _QWORD *a6)
{
  bool v8; // r15
  void *v9; // r14
  char *Pool2; // rax
  char *v11; // rdi
  signed int Status; // ebx
  int v14; // edx
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v16; // r13
  _DEVICE_OBJECT *v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // r12
  bool v21; // zf
  char v22; // r13
  char *v23; // rax
  PIRP v24; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v26; // rcx
  bool v27[3]; // [rsp+51h] [rbp-97h] BYREF
  NTSTATUS v28; // [rsp+54h] [rbp-94h]
  _QWORD *v29; // [rsp+58h] [rbp-90h]
  char *v30; // [rsp+60h] [rbp-88h]
  char *v31; // [rsp+68h] [rbp-80h]
  _KEVENT Event; // [rsp+70h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK v33; // [rsp+88h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-50h] BYREF

  v29 = 0LL;
  v8 = 0;
  v27[0] = 0;
  memset(&Event, 0, sizeof(Event));
  v33 = 0LL;
  v9 = 0LL;
  v30 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'KsfE');
  v11 = Pool2;
  v31 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  IoStatusBlock = 0LL;
  Status = ZwDeviceIoControlFile(
             FileHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x39001Eu,
             Pool2 + 56,
             0x20u,
             Pool2 + 56,
             0x20u);
  v28 = Status;
  if ( Status >= 0 )
  {
    *(_OWORD *)v11 = 0LL;
    *((_OWORD *)v11 + 1) = 0LL;
    *((_OWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 6) = 0LL;
    *((_DWORD *)v11 + 1) = 26128;
    *(_DWORD *)v11 = 32;
    if ( a3 )
    {
      EfspCanOffloadCrypto(a3, 26128, a4, v27);
      v8 = v27[0];
      if ( v27[0] )
      {
        v8 = !EfspIsCryptoOffloadTurnedOffByOverride();
      }
    }
    if ( v8 )
    {
      *((_DWORD *)v11 + 2) = 1;
      v14 = 1;
    }
    else
    {
      *((_DWORD *)v11 + 2) = 0;
      v14 = 0;
    }
    KeyBlobBuffer = GetKeyBlobBufferEx(*((_DWORD *)v11 + 1), v14);
    v16 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( KeyBlobBuffer )
    {
      if ( !SetKeyTable(KeyBlobBuffer, a5, (unsigned int *)v11) )
      {
        ExFreeToNPagedLookasideList(v16[9], v16);
        Status = -1073741790;
        v28 = STATUS_ACCESS_DENIED;
        EfspTraceLogAssert(v19, 5, 0xB44u, 0xC0000022);
        goto LABEL_14;
      }
      if ( *a5 )
      {
        EfspTraceLogAssert(v18, 5, 0xB4Cu, 0xC0000001);
      }
      *a5 = 0;
      v20 = AllocateAndSetContextDataBlock((__int64)v16);
      v29 = v20;
      if ( v20 )
      {
        *a6 = v20;
        v29 = 0LL;
        v21 = v8;
        v17 = a3;
        if ( v21 )
        {
          Status = EfspDevCryptoSetup(a3, 0);
          v28 = Status;
          if ( Status >= 0 )
          {
            v22 = 1;
            v23 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'msfE');
            v9 = v23;
            v30 = v23;
            if ( !v23 )
            {
              goto LABEL_23;
            }
            *(_OWORD *)v23 = 0LL;
            *((_OWORD *)v23 + 1) = 0LL;
            *((_WORD *)v23 + 2) = 21327;
            v23[6] = 1;
            *(_DWORD *)v23 = 0;
            *((_DWORD *)v23 + 4) = 0;
            *(_QWORD *)(v23 + 20) = 7LL;
            *((_DWORD *)v23 + 7) = 0;
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            v24 = IoBuildDeviceIoControlRequest(0x900DBu, a2, v9, 0x20u, 0LL, 0, 0, &Event, &v33);
            if ( v24 )
            {
              CurrentStackLocation = v24->Tail.Overlay.CurrentStackLocation;
              *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 13;
              CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(a1 + 184) + 48LL);
              Status = IofCallDriver(a2, v24);
              v28 = Status;
              if ( Status == 259 )
              {
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                Status = v33.Status;
                v28 = v33.Status;
              }
              if ( Status >= 0 )
              {
                goto LABEL_31;
              }
              EfspTraceLogAssert(v26, 5, 0xBAEu, Status);
              Status = -1073741790;
            }
            else
            {
LABEL_23:
              Status = -1073741670;
            }
            v28 = Status;
LABEL_31:
            ExFreePoolWithTag(v11, 0);
            if ( v9 )
            {
              ExFreePoolWithTag(v9, 0);
            }
            if ( Status < 0 && v22 == 1 )
            {
              EfspDevCryptoSetup(v17, 1);
            }
            return (unsigned int)Status;
          }
        }
LABEL_30:
        v22 = 0;
        goto LABEL_31;
      }
    }
    Status = -1073741670;
    v28 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_14:
    v17 = a3;
    goto LABEL_30;
  }
  ExFreePoolWithTag(v11, 0);
  return (unsigned int)Status;
}
