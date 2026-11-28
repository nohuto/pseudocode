/*
 * XREFs of USBPORT_GetUrsDeviceInfo @ 0x18002A6C0
 * Callers:
 *     USBPORT_StartDevice @ 0x18002B360 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     memmove @ 0x180044440 (memmove.c)
 */

__int64 __fastcall USBPORT_GetUrsDeviceInfo(__int64 a1)
{
  ULONG_PTR v1; // rdi
  NTSTATUS Status; // ebx
  ULONG OutputBufferLength; // r14d
  unsigned int i; // r15d
  ULONG *OutputBuffer; // rsi
  _IRP *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // eax
  void **v19; // r14
  __int64 Pool2; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int32 v23; // edx
  void *v24; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  Status = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  OutputBufferLength = 336;
  for ( i = 0; ; ++i )
  {
    OutputBuffer = 0LL;
    if ( i >= 2 )
      break;
    if ( !OutputBufferLength || (OutputBuffer = (ULONG *)ExAllocatePool2(64LL, OutputBufferLength, 1885500277LL)) == 0LL )
    {
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 827544149;
        *(_QWORD *)(v13 + 8) = a1;
        *(_QWORD *)(v13 + 16) = v1;
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      Status = -1073741670;
      goto LABEL_38;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v7 = IoBuildDeviceIoControlRequest(
           0x2A0004u,
           *(PDEVICE_OBJECT *)(v1 + 1032),
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength,
           1u,
           &Event,
           &IoStatusBlock);
    if ( !v7 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      Status = -1073741670;
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v11 = 844321365;
        *(_QWORD *)(v11 + 8) = a1;
        *(_QWORD *)(v11 + 16) = -1073741670LL;
        *(_QWORD *)(v11 + 24) = 0LL;
      }
      goto LABEL_36;
    }
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(v1 + 1032), v7);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status != -2147483643 )
      break;
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = *(_QWORD *)(v8 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v9 = 861098581;
      *(_QWORD *)(v9 + 8) = a1;
      *(_QWORD *)(v9 + 16) = IoStatusBlock.Information;
      *(_QWORD *)(v9 + 24) = i + 1;
    }
    OutputBufferLength = *OutputBuffer;
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
  }
  if ( Status >= 0 )
  {
    if ( OutputBuffer[1] == 1 )
    {
      v18 = *((unsigned __int16 *)OutputBuffer + 6);
      v19 = (void **)(v1 + 1512);
      if ( v1 != -1512LL )
      {
        *v19 = 0LL;
        if ( (_WORD)v18 )
        {
          Pool2 = ExAllocatePool2(64LL, v18, 1885500277LL);
          if ( Pool2 )
            *v19 = (void *)Pool2;
        }
      }
      if ( *v19 )
      {
        memmove(*v19, OutputBuffer + 2, *((unsigned __int16 *)OutputBuffer + 6));
        *(_DWORD *)(v1 + 1520) = *((unsigned __int16 *)OutputBuffer + 6);
        *(_DWORD *)(v1 + 1360) = 1;
        *(_BYTE *)(v1 + 2096) = 1;
        v23 = _InterlockedIncrement(&AcpiHcDevFunc);
        *(_DWORD *)(v1 + 1352) = HIWORD(v23);
        *(_DWORD *)(v1 + 1348) = (unsigned __int16)v23;
      }
      else
      {
        v21 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v22 = 894653013;
          *(_QWORD *)(v22 + 8) = a1;
          *(_QWORD *)(v22 + 16) = v1;
          *(_QWORD *)(v22 + 24) = 0LL;
        }
        Status = -1073741670;
      }
    }
    else if ( OutputBuffer[1] == 2 )
    {
      *(_DWORD *)(v1 + 1344) = OutputBuffer[2];
      *(_DWORD *)(v1 + 1348) = *((unsigned __int16 *)OutputBuffer + 6);
      *(_DWORD *)(v1 + 1352) = *((unsigned __int16 *)OutputBuffer + 7);
      *(_OWORD *)(v1 + 1376) = *((_OWORD *)OutputBuffer + 1);
      *(_OWORD *)(v1 + 1392) = *((_OWORD *)OutputBuffer + 2);
      *(_OWORD *)(v1 + 1408) = *((_OWORD *)OutputBuffer + 3);
      *(_OWORD *)(v1 + 1424) = *((_OWORD *)OutputBuffer + 4);
    }
    else
    {
      v16 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v16 + 40) )
      {
        v17 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v17 = 911430229;
        *(_QWORD *)(v17 + 8) = a1;
        *(_QWORD *)(v17 + 16) = (int)OutputBuffer[1];
        *(_QWORD *)(v17 + 24) = 0LL;
      }
      Status = -1073741822;
    }
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 877875797;
      *(_QWORD *)(v15 + 8) = a1;
      *(_QWORD *)(v15 + 16) = Status;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
  }
  if ( OutputBuffer )
LABEL_36:
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
  if ( Status >= 0 )
    return (unsigned int)Status;
LABEL_38:
  v24 = *(void **)(v1 + 1512);
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 0x70627375u);
    *(_QWORD *)(v1 + 1512) = 0LL;
    *(_DWORD *)(v1 + 1520) = 0;
  }
  return (unsigned int)Status;
}
