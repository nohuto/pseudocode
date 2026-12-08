/*
 * XREFs of ACPIBusIommuBusInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIFilterIrpQueryIommuInterface
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIAmliBuildObjectPathname
 *     ACPIInternalGetDeviceExtension
 *     memmove
 */

__int64 __fastcall ACPIBusIommuBusInterface(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 DeviceExtension; // rdx
  __int64 *v4; // r9
  int v5; // ebx
  int Version; // r15d
  unsigned __int16 v7; // bp
  size_t v8; // r12
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rax
  unsigned __int16 *QuadPart; // r13
  _BYTE *v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rax
  _DWORD *Pool2; // rax
  _DWORD *v15; // rsi
  void (__fastcall *v16)(_DWORD *); // rax
  void *Src; // [rsp+78h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Src = 0LL;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = *(__int64 **)(DeviceExtension + 760);
  if ( !v4 )
  {
    return (unsigned int)-1073741823;
  }
  Version = CurrentStackLocation->Parameters.QueryInterface.Version;
  if ( (unsigned __int16)(Version - 1) > 1u )
  {
    return (unsigned int)-1073741811;
  }
  if ( Version == 1 )
  {
    v8 = 72LL;
    v7 = 72;
    goto LABEL_8;
  }
  if ( Version != 2 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = 80;
  v8 = 80LL;
LABEL_8:
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < v7 )
  {
    return (unsigned int)-1073741811;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !Parameters || Parameters != *(_NAMED_PIPE_CREATE_PARAMETERS **)(DeviceExtension + 784) )
  {
    return (unsigned int)-1073741811;
  }
  QuadPart = (unsigned __int16 *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  v5 = ACPIAmliBuildObjectPathname(v4, &Src, 3);
  if ( v5 >= 0 )
  {
    v11 = Src;
    v12 = -1LL;
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( *((_BYTE *)Src + v13) );
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v13 + 113), 'FpcA');
    v15 = Pool2;
    if ( Pool2 )
    {
      Pool2[22] = 2;
      *((_QWORD *)Pool2 + 12) = Pool2 + 28;
      do
      {
        ++v12;
      }
      while ( v11[v12] );
      memmove(Pool2 + 28, v11, v12 + 1);
      ExFreePoolWithTag(v11, 'SpcA');
      memmove(QuadPart, &AcpiIommuBusInterface, v8);
      v16 = (void (__fastcall *)(_DWORD *))*((_QWORD *)QuadPart + 2);
      *QuadPart = v7;
      QuadPart[1] = Version;
      *((_QWORD *)QuadPart + 1) = v15;
      v16(v15);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v5;
}
