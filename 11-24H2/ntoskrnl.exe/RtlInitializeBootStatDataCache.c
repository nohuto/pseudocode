/*
 * XREFs of RtlInitializeBootStatDataCache
 * Callers:
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     RtlLockBootStatusData
 * Callees:
 *     ExAllocatePool2
 *     ZwReadFile
 */

__int64 RtlInitializeBootStatDataCache()
{
  NTSTATUS v0; // edx
  unsigned int v1; // eax
  PVOID Buffer; // rax
  unsigned int v3; // ecx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp+10h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+78h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  IoStatusBlock = 0LL;
  if ( BootStatDataCache )
  {
    return 0;
  }
  else
  {
    ByteOffset.QuadPart = 0LL;
    v0 = ZwReadFile(BootStatFileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, &NumberOfBytes, 4u, &ByteOffset, 0LL);
    if ( v0 >= 0 )
    {
      if ( (_DWORD)NumberOfBytes && (unsigned int)NumberOfBytes <= 0x800 )
      {
        v1 = 200;
        if ( (unsigned int)NumberOfBytes > 0xC8 )
        {
          v1 = NumberOfBytes;
        }
        Buffer = ExAllocatePool2(POOL_FLAG_PAGED, v1, 'fdsb');
        BootStatDataCache = Buffer;
        if ( Buffer )
        {
          v0 = ZwReadFile(BootStatFileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, NumberOfBytes, &ByteOffset, 0LL);
          if ( v0 >= 0 )
          {
            v3 = v0;
            if ( IoStatusBlock.Information != (unsigned int)NumberOfBytes )
            {
              return (unsigned int)-1073741823;
            }
            return v3;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      else
      {
        return (unsigned int)-1073741823;
      }
    }
  }
  return (unsigned int)v0;
}
