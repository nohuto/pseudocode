/*
 * XREFs of RtlGetSetBootStatusData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpGetSetBootStatusData
 */

NTSTATUS RtlGetSetBootStatusData(
        HANDLE FileHandle,
        BOOLEAN Read,
        RTL_BSD_ITEM_TYPE DataClass,
        PVOID Buffer,
        ULONG BufferSize,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax
  __int64 v11; // rcx
  char v12; // al
  _BYTE *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  _BYTE v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v18[208]; // [rsp+40h] [rbp-C0h] BYREF

  LODWORD(v17) = 0;
  v16[0] = 0;
  memset_thunk_772440563353939046(v18, 0, 0xC8uLL);
  if ( Read )
  {
    return RtlpGetSetBootStatusData(FileHandle, 1, DataClass, Buffer, BufferSize, ReturnLength);
  }
  if ( DataClass == RtlBsdItemChecksum )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpGetSetBootStatusData(FileHandle, 1, 15, v16, 1u, 0LL);
  if ( result >= 0 )
  {
    result = RtlpGetSetBootStatusData(FileHandle, 1, DataClass, v18, 0xC8u, 0LL);
    if ( result >= 0 )
    {
      result = RtlpGetSetBootStatusData(FileHandle, 0, DataClass, Buffer, BufferSize, &v17);
      if ( result >= 0 )
      {
        v11 = (unsigned int)v17;
        if ( ReturnLength )
        {
          *ReturnLength = v17;
        }
        v12 = v16[0];
        if ( (_DWORD)v11 )
        {
          v13 = v18;
          v14 = v11;
          do
          {
            v12 += *v13++;
            --v14;
          }
          while ( v14 );
          v16[0] = v12;
          v15 = v11;
          do
          {
            v12 -= *(_BYTE *)Buffer;
            Buffer = (char *)Buffer + 1;
            --v15;
          }
          while ( v15 );
          v16[0] = v12;
        }
        return RtlpGetSetBootStatusData(FileHandle, 0, 15, v16, 1u, 0LL);
      }
    }
  }
  return result;
}
