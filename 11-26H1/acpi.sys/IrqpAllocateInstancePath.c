/*
 * XREFs of IrqpAllocateInstancePath
 * Callers:
 *     IrqTraceAffinityPolicy
 * Callees:
 *     <none>
 */

__int16 __fastcall IrqpAllocateInstancePath(PDEVICE_OBJECT Pdo, __int64 a2)
{
  PVOID Data; // rdi
  ULONG Size; // eax
  __int16 result; // ax
  const size_t *v7; // rdx
  __int64 v8; // r8
  _WORD *i; // rdx
  __int16 v10; // ax
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+8h] BYREF
  ULONG Type; // [rsp+70h] [rbp+18h] BYREF

  Type = 0;
  LODWORD(NumberOfBytes) = 0;
  if ( !Pdo )
  {
    goto LABEL_8;
  }
  Data = 0LL;
  if ( IoGetDevicePropertyData(Pdo, &DEVPKEY_Device_InstanceId, 0, 0, 0, 0LL, (PULONG)&NumberOfBytes, &Type) == STATUS_BUFFER_TOO_SMALL )
  {
    Size = NumberOfBytes;
    if ( (unsigned int)NumberOfBytes >= 0xFFFE )
    {
      goto LABEL_6;
    }
    Data = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'IpcA');
    if ( !Data )
    {
LABEL_8:
      result = 0x7FFF;
      v7 = &cchOriginalDestLength;
      *(_OWORD *)a2 = 0LL;
      v8 = 0x7FFFLL;
      while ( *(_WORD *)v7 )
      {
        v7 = (const size_t *)((char *)v7 + 2);
        if ( !--v8 )
        {
          return result;
        }
      }
      if ( a2 )
      {
        *(_QWORD *)(a2 + 8) = &cchOriginalDestLength;
        goto LABEL_21;
      }
      return result;
    }
  }
  Size = NumberOfBytes;
LABEL_6:
  if ( IoGetDevicePropertyData(Pdo, &DEVPKEY_Device_InstanceId, 0, 0, Size, Data, (PULONG)&NumberOfBytes, &Type) < 0 )
  {
    ExFreePoolWithTag(Data, 0);
    goto LABEL_8;
  }
  if ( !Data )
  {
    goto LABEL_8;
  }
  result = 0x7FFF;
  *(_OWORD *)a2 = 0LL;
  v8 = 0x7FFFLL;
  for ( i = Data; *i; ++i )
  {
    if ( !--v8 )
    {
      return result;
    }
  }
  if ( a2 )
  {
    *(_QWORD *)(a2 + 8) = Data;
LABEL_21:
    v10 = 2 * (0x7FFF - v8);
    *(_WORD *)a2 = v10;
    result = v10 + 2;
    *(_WORD *)(a2 + 2) = result;
  }
  return result;
}
