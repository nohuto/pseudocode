/*
 * XREFs of PspRegisterSyscallProviderServiceTableMetadata
 * Callers:
 *     PsInitializeSyscallProviders
 * Callees:
 *     KeBugCheckEx
 *     VslRegisterSyscallProviderServiceTableMetadata
 */

__int64 PspRegisterSyscallProviderServiceTableMetadata()
{
  __int128 *v0; // rdi
  unsigned int v1; // esi
  unsigned int i; // ebx
  __int64 result; // rax

  v0 = &xmmword_140FC82D0;
  v1 = 1;
  if ( PsWin32kDataTableEntry )
  {
    v1 = 2;
  }
  for ( i = 0; i < v1; ++i )
  {
    result = VslRegisterSyscallProviderServiceTableMetadata(i, *(_DWORD *)v0, *((struct _MDL **)v0 + 1));
    if ( (int)result < 0 )
    {
      KeBugCheckEx(0x1E0u, 6uLL, (int)result, i, 0LL);
    }
    v0 += 2;
  }
  return result;
}
