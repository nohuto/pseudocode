/*
 * XREFs of EfspPostCreatePrepareAndSendFsctl
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     __security_check_cookie
 *     AllocateAndSetContextDataBlock
 *     EfspCanOffloadCrypto
 *     EfspDevCryptoSetup
 *     EfspIsCryptoOffloadTurnedOffByOverride
 *     EfspTraceLogAssert
 *     Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline
 *     FreeContextDataBlock
 *     GetKeyBlobBufferEx
 *     memmove
 *     memset
 */

__int64 __fastcall EfspPostCreatePrepareAndSendFsctl(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int *a6,
        __int64 a7,
        int *a8,
        _DWORD *a9,
        _OWORD *a10)
{
  PVOID v10; // rbx
  PVOID *v11; // rsi
  _DWORD *v12; // r12
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int Status; // ebx
  unsigned int v20; // r8d
  unsigned int v21; // r9d
  int v22; // edi
  int *v23; // r15
  unsigned int v24; // r13d
  unsigned int v25; // eax
  int v26; // ecx
  unsigned int v27; // eax
  _QWORD *v28; // rbx
  ULONG v29; // r13d
  _DWORD *KeyBlobBuffer; // rax
  PVOID *Pool2; // rax
  bool v32; // zf
  unsigned int v33; // eax
  __int64 v34; // rdi
  ULONG v35; // ecx
  _DEVICE_OBJECT *v36; // rbx
  PIRP v37; // rax
  _IRP *v38; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v40; // rax
  char v42; // [rsp+50h] [rbp-A9h]
  char v43; // [rsp+51h] [rbp-A8h]
  char v44[2]; // [rsp+52h] [rbp-A7h] BYREF
  ULONG InputBufferLength; // [rsp+54h] [rbp-A5h]
  size_t Size; // [rsp+58h] [rbp-A1h]
  _QWORD *v47; // [rsp+60h] [rbp-99h] BYREF
  PDEVICE_OBJECT v48; // [rsp+68h] [rbp-91h]
  int *v49; // [rsp+70h] [rbp-89h]
  int *v50; // [rsp+78h] [rbp-81h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-79h]
  __int64 v52; // [rsp+88h] [rbp-71h]
  _KEVENT Event; // [rsp+90h] [rbp-69h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-51h] BYREF
  _OWORD Src[3]; // [rsp+B8h] [rbp-41h] BYREF
  __int64 v56; // [rsp+E8h] [rbp-11h]

  v10 = 0LL;
  v11 = 0LL;
  v49 = a8;
  v48 = a2;
  v12 = 0LL;
  v56 = 0LL;
  Event.Header.WaitListHead.Blink = 0LL;
  v43 = 0;
  v44[0] = 0;
  v42 = 0;
  v52 = a3;
  v13 = *(_QWORD *)(a4 + 8);
  *a9 = 0;
  v14 = *(_DWORD *)a4 & 0xFFFFFFF;
  DeviceObject = a1;
  v15 = a7;
  v50 = (int *)a4;
  v47 = 0LL;
  memset(Src, 0, sizeof(Src));
  *(_OWORD *)&Event.Header.Lock = 0LL;
  IoStatusBlock = 0LL;
  v16 = v14 - 1;
  if ( !v16 )
  {
    v23 = a6;
    *a10 = *(_OWORD *)(a7 + 16);
    *a9 = 1;
    v22 = 3;
    goto LABEL_18;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v12 = (_DWORD *)a7;
    v23 = (int *)Src;
    v26 = 0;
    v22 = 1;
LABEL_20:
    v15 = (unsigned int)(v26 + 56);
    LODWORD(Size) = v15;
    v27 = v15;
    if ( v12 && (v27 = v15 + *v12, v27 < (unsigned int)v15) )
    {
      v20 = 1701;
    }
    else
    {
      v24 = (v27 + 15) & 0xFFFFFFF0;
      if ( v24 >= v27 )
      {
        goto LABEL_7;
      }
      v20 = 1707;
    }
LABEL_59:
    v21 = -1073741675;
    Status = -1073741675;
    goto LABEL_60;
  }
  v18 = v17 - 2;
  if ( !v18 )
  {
    v23 = a6;
    *a10 = *(_OWORD *)(v13 + 16);
    *a9 = 1;
    v22 = ((*(int *)a4 >> 31) & 4) + 6;
    if ( !a7 || (*(_DWORD *)(a4 + 4) & 1) != 0 )
    {
      goto LABEL_19;
    }
    v22 |= 1u;
LABEL_18:
    v12 = (_DWORD *)a7;
LABEL_19:
    v26 = *a6;
    goto LABEL_20;
  }
  if ( v18 != 4 )
  {
    Status = -1073741811;
    v20 = 1674;
    v21 = -1073741811;
LABEL_60:
    EfspTraceLogAssert(v15, 1, v20, v21);
    return (unsigned int)Status;
  }
  v22 = 0;
  v23 = (int *)Src;
  v15 = 56LL;
  LODWORD(Size) = 56;
  v24 = 64;
LABEL_7:
  v25 = v24 + 32;
  InputBufferLength = v24 + 32;
  if ( v24 + 32 < v24 )
  {
    v20 = 1717;
    goto LABEL_59;
  }
  if ( a2 && (a5 & 1) == 0 )
  {
    EfspCanOffloadCrypto(a2, v23[1], v49, v44);
    v43 = v44[0];
    if ( v44[0] == 1 )
    {
      if ( EfspIsCryptoOffloadTurnedOffByOverride() )
      {
        v43 = 0;
      }
      else
      {
        v47 = AllocateAndSetContextDataBlock(0LL);
        v28 = v47;
        if ( !v47 )
        {
          goto LABEL_26;
        }
        KeyBlobBuffer = GetKeyBlobBufferEx(v23[1], v23[2]);
        *v28 = KeyBlobBuffer;
        if ( !KeyBlobBuffer )
        {
          goto LABEL_26;
        }
        Status = EfspDevCryptoSetup(v48, 0);
        if ( Status < 0 )
        {
          goto LABEL_27;
        }
        v10 = v47;
        v42 = 1;
      }
    }
    v25 = v24 + 32;
  }
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, v25, 'msfE');
  v11 = Pool2;
  if ( !Pool2 )
  {
LABEL_26:
    Status = -1073741670;
LABEL_27:
    v29 = InputBufferLength;
    goto LABEL_28;
  }
  memset(Pool2, 0, v24 + 32);
  *((_BYTE *)v11 + 6) = v43;
  *((_WORD *)v11 + 2) = 21327;
  v11[1] = v10;
  v32 = (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() == 0;
  v33 = Size;
  if ( !v32 )
  {
    v47 = 0LL;
  }
  *(_DWORD *)v11 = v22;
  *((_DWORD *)v11 + 4) = v22;
  *((_DWORD *)v11 + 6) = v22;
  v34 = v33;
  *((_DWORD *)v11 + 5) = 1;
  *((_DWORD *)v11 + 7) = v24;
  memmove(v11 + 4, v23, v33);
  if ( v12 )
  {
    memmove((char *)v11 + v34 + 32, v12, (unsigned int)*v12);
  }
  if ( v23 != (int *)Src )
  {
    memset(v23 + 14, 0, (unsigned int)*v23);
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *v50 >= 0 )
  {
    v35 = 590043;
  }
  else
  {
    v35 = 590039;
    *(_DWORD *)v11 = 3;
    *((_DWORD *)v11 + 4) = 3;
  }
  v29 = InputBufferLength;
  v36 = DeviceObject;
  v37 = IoBuildDeviceIoControlRequest(v35, DeviceObject, v11, InputBufferLength, 0LL, 0, 0, &Event, &IoStatusBlock);
  v38 = v37;
  if ( !v37 )
  {
    Status = -1073741670;
    goto LABEL_28;
  }
  CurrentStackLocation = v37->Tail.Overlay.CurrentStackLocation;
  v40 = v52;
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 13;
  CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(v40 + 184) + 48LL);
  Status = IofCallDriver(v36, v38);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    Status = -1073741790;
LABEL_28:
    if ( v47 )
    {
      FreeContextDataBlock((PVOID *)&v47);
    }
    if ( !v11 )
    {
      goto LABEL_35;
    }
  }
  if ( (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() && v11[1] )
  {
    FreeContextDataBlock(v11 + 1);
  }
  memset(v11, 0, v29);
  ExFreePoolWithTag(v11, 0);
LABEL_35:
  if ( Status < 0 && v42 == 1 )
  {
    EfspDevCryptoSetup(v48, 1);
  }
  return (unsigned int)Status;
}
