/*
 * XREFs of RtlpUnsuppressForwardReferencingCallTarget
 * Callers:
 *     RtlpHandleInvalidUserCallTarget
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     RtlImageDirectoryEntryToData
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlValidateUserCallTarget
 *     ZwQueryVirtualMemory
 */

NTSTATUS __fastcall RtlpUnsuppressForwardReferencingCallTarget(PVOID Address)
{
  char *v1; // r14
  NTSTATUS VirtualMemory; // ebx
  _DWORD *Config; // rax
  char *v5; // rax
  unsigned int *i; // rsi
  PVOID *j; // rdi
  int v8; // eax
  NTSTATUS result; // eax
  PVOID BaseOfImage[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h]
  __int128 MemoryInformation; // [rsp+48h] [rbp-38h] BYREF
  __int128 v13; // [rsp+58h] [rbp-28h]
  __int128 v14; // [rsp+68h] [rbp-18h]
  ULONG Flags; // [rsp+B8h] [rbp+38h] BYREF
  ULONG Size; // [rsp+C0h] [rbp+40h] BYREF

  Flags = 0;
  v1 = 0LL;
  v11 = 0LL;
  *(_OWORD *)BaseOfImage = 0LL;
  VirtualMemory = 0;
  MemoryInformation = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  while ( VirtualMemory >= 0 )
  {
    VirtualMemory = ZwQueryVirtualMemory(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      v1,
                      MemoryBasicInformation,
                      &MemoryInformation,
                      0x30uLL,
                      0LL);
    if ( VirtualMemory < 0 )
    {
      break;
    }
    if ( DWORD2(v14) == 0x1000000 )
    {
      VirtualMemory = ZwQueryVirtualMemory(
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        v1,
                        MemoryImageInformation,
                        BaseOfImage,
                        0x18uLL,
                        0LL);
      if ( VirtualMemory >= 0 )
      {
        if ( BaseOfImage[0] )
        {
          if ( (v11 & 2) == 0 && (v11 & 1) == 0 )
          {
            Config = LdrImageDirectoryEntryToLoadConfigEx(BaseOfImage[0]);
            if ( !Config || *Config < 0x94u || (Config[36] & 0x4000) == 0 )
            {
              v5 = (char *)RtlImageDirectoryEntryToData(BaseOfImage[0], 1u, 1u, &Size);
              if ( v5 )
              {
                for ( i = (unsigned int *)(v5 + 16); *(i - 1); i += 5 )
                {
                  for ( j = (PVOID *)((char *)BaseOfImage[0] + *i); *j; ++j )
                  {
                    if ( *j == Address )
                    {
                      RtlValidateUserCallTarget(Address, &Flags);
                      if ( v8 != 1 && (Flags & 0x10) != 0 )
                      {
                        result = RtlpGuardGrantSuppressedCallAccess((__int64)Address, 4u);
                        VirtualMemory = result;
                        if ( result >= 0 )
                        {
                          return result;
                        }
                        break;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v1 += *((_QWORD *)&v13 + 1);
  }
  return VirtualMemory;
}
