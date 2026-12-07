/*
 * XREFs of AlpcpCreateConnectionPort
 * Callers:
 *     NtAlpcCreatePort
 *     NtCreatePort
 *     NtCreateWaitablePort
 * Callees:
 *     __security_check_cookie
 *     AlpcInitializeHandleTable
 *     AlpcpAllocateBlob
 *     AlpcpCreatePort
 *     AlpcpInitializePort
 *     AlpcpSetOwnerProcessPort
 *     AlpcpValidateAndSetPortAttributes
 *     memset_0
 *     NtClose
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpCreateConnectionPort(
        HANDLE *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        char a5,
        char a6)
{
  char PreviousMode; // bl
  __int64 result; // rax
  char v12; // al
  _QWORD *v13; // rbx
  int v14; // r14d
  int *v15; // r14
  int v16; // edi
  __int64 Blob; // rax
  _QWORD *v18; // rax
  int v19; // eax
  int inserted; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  HANDLE Handle; // [rsp+40h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+48h] [rbp-A0h] BYREF
  _OWORD Destination[4]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v26; // [rsp+90h] [rbp-58h]

  memset_0(Destination, 0, 0x48uLL);
  Object = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v21 = 0x7FFFFFFF0000LL;
    v22 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
    {
      v22 = (__int64)a1;
    }
    *(_QWORD *)v22 = *(_QWORD *)v22;
    if ( a3 )
    {
      if ( a3 < 0x7FFFFFFF0000LL )
      {
        v21 = a3;
      }
      RtlCopyVolatileMemory(Destination, (const volatile void *)v21, 0x48uLL);
    }
  }
  else if ( a3 )
  {
    Destination[0] = *(_OWORD *)a3;
    Destination[1] = *(_OWORD *)(a3 + 16);
    Destination[2] = *(_OWORD *)(a3 + 32);
    Destination[3] = *(_OWORD *)(a3 + 48);
    v26 = *(_QWORD *)(a3 + 64);
  }
  result = AlpcpCreatePort(PreviousMode, a2, &Object);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v12 = a5;
      if ( (Destination[0] & 0x40000) != 0 )
      {
        v12 = 1;
      }
      a5 = v12;
    }
    v13 = Object;
    v14 = AlpcpInitializePort((__int64)Object, 1, a5);
    if ( v14 < 0 )
    {
      ObfDereferenceObject(v13);
      return (unsigned int)v14;
    }
    v15 = (int *)((unsigned __int64)Destination & -(__int64)(a3 != 0));
    v16 = AlpcpValidateAndSetPortAttributes((__int64)v13, v15, (__int64)v13, 0LL, a4, a5, a6);
    if ( v16 >= 0 )
    {
      if ( a6 )
      {
        *((_DWORD *)v13 + 104) |= 0x3000u;
      }
      AlpcpSetOwnerProcessPort((__int64)v13, v15);
      Blob = AlpcpAllocateBlob((__int64)AlpcConnectionType, 80LL, 1);
      v13[2] = Blob;
      if ( Blob )
      {
        *(_QWORD *)(Blob + 16) = 0LL;
        *(_QWORD *)v13[2] = v13;
        *(_QWORD *)(v13[2] + 8LL) = 0LL;
        *(_QWORD *)(v13[2] + 72LL) = 0LL;
        v18 = (_QWORD *)(v13[2] + 24LL);
        v18[1] = v18;
        *v18 = v18;
        v19 = AlpcInitializeHandleTable(v13[2] + 40LL);
        if ( v19 >= 0 )
        {
          inserted = ObInsertObjectEx(v13, 0LL, 2031617, 0, 0, 0LL, (__int64)&Handle);
          if ( inserted >= 0 )
          {
            *a1 = Handle;
          }
          return (unsigned int)inserted;
        }
        v16 = v19;
      }
      else
      {
        v16 = -1073741801;
      }
    }
    ObfDereferenceObject(v13);
    return (unsigned int)v16;
  }
  return result;
}
