/*
 * XREFs of UserPostNKAPCBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall UserPostNKAPCBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *Src, size_t Size)
{
  __int64 v7; // rax
  char *v8; // rdi

  v7 = Win32AllocPoolZInitImpl(64LL, (unsigned int)Size + 88LL, 1634628437LL);
  v8 = (char *)v7;
  if ( v7 )
  {
    memmove((void *)(v7 + 88), Src, (unsigned int)Size);
    KeInitializeApc((__int64)v8, a1);
    if ( (unsigned __int8)KeInsertQueueApc((__int64)v8, (__int64)v8, 0LL, 0LL) )
    {
      return 1LL;
    }
    GreDeleteFastMutex(v8);
  }
  return 0LL;
}
