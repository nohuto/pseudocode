/*
 * XREFs of NtPnpGetObjectProperty
 * Callers:
 *     NtPnpGetDeviceInterfaceList
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 *     NtPnpInitializeInputPropertyData
 */

__int64 __fastcall NtPnpGetObjectProperty(
        int a1,
        const wchar_t *a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5,
        void *a6,
        unsigned int *a7)
{
  unsigned int v11; // r15d
  __int64 v12; // rcx
  int v13; // edi
  ULONG OutputBufferLength; // edi
  _DWORD *Heap; // rax
  _DWORD *v16; // rbx
  __int64 IoControlCode; // [rsp+28h] [rbp-D0h]
  PVOID InputBuffer; // [rsp+30h] [rbp-C8h]
  __int64 InputBufferLength; // [rsp+38h] [rbp-C0h]
  PVOID OutputBuffer; // [rsp+40h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v23[80]; // [rsp+60h] [rbp-98h] BYREF

  memset_0(v23, 0, 0x48uLL);
  v11 = *a7;
  IoStatusBlock = 0LL;
  v13 = NtPnpInitializeInputPropertyData(
          v12,
          a1,
          a2,
          a3,
          a4,
          IoControlCode,
          (__int64)InputBuffer,
          InputBufferLength,
          (__int64)OutputBuffer,
          v23);
  if ( v13 >= 0 )
  {
    OutputBufferLength = *a7 + 20;
    Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, OutputBufferLength);
    v16 = Heap;
    if ( Heap )
    {
      v13 = NtDeviceIoControlFile(
              NtPnpDeviceApiDriverHandle,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              0x470813u,
              v23,
              0x48u,
              Heap,
              OutputBufferLength);
      if ( v13 >= 0 )
      {
        *a7 = v16[2];
        *a5 = v16[3];
        v13 = v16[1];
        if ( v13 >= 0 )
        {
          if ( v16[2] > v11 )
          {
            v13 = -1073741789;
          }
          else
          {
            memcpy_0(a6, v16 + 4, (unsigned int)v16[2]);
          }
        }
      }
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v16);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v13;
}
