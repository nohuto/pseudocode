/*
 * XREFs of SepQueryAgentIdDescriptor
 * Callers:
 *     NtQueryInformationToken
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteUShortToUser
 */

__int64 __fastcall SepQueryAgentIdDescriptor(
        __int64 BugCheckParameter2,
        char *Destination,
        unsigned int a3,
        char a4,
        unsigned int *a5)
{
  unsigned int v8; // r15d
  __int64 *v9; // rsi
  unsigned int v10; // ecx
  size_t v11; // r8
  volatile void *v12; // rdx
  char *v13; // rcx

  v8 = 0;
  v9 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)BugCheckParameter2, 0, v9, BugCheckParameter2);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  v10 = *(unsigned __int16 *)(BugCheckParameter2 + 16) + 2;
  *a5 = v10;
  if ( a3 >= v10 )
  {
    if ( a4 )
    {
      ProbeForWrite(Destination, v10, 2u);
    }
    v11 = *(unsigned __int16 *)(BugCheckParameter2 + 16);
    v12 = *(volatile void **)(BugCheckParameter2 + 24);
    if ( a4 )
    {
      RtlCopyToUser(Destination, v12, v11);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, v12, v11);
    }
    v13 = &Destination[2 * ((unsigned __int64)*(unsigned __int16 *)(BugCheckParameter2 + 16) >> 1)];
    if ( a4 )
    {
      RtlWriteUShortToUser(v13, 0);
    }
    else
    {
      *(_WORD *)v13 = 0;
    }
  }
  else
  {
    v8 = -1073741789;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  return v8;
}
