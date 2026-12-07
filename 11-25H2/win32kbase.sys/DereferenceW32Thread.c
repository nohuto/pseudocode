/*
 * XREFs of DereferenceW32Thread
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteFastMutex
 *     GreIsCurrentProcessSystemCritical
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     UserDeleteW32Thread
 */

__int64 __fastcall DereferenceW32Thread(volatile signed __int32 *Buffer, __int64 a2, __int64 a3, __int64 a4)
{
  void *v4; // rbp
  unsigned __int32 v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  void *ThreadWin32Thread; // rdi

  v4 = *(void **)Buffer;
  v6 = _InterlockedDecrement(Buffer + 94);
  if ( !v6 )
  {
    if ( (int)IsGreIsCurrentProcessSystemCriticalSupported((__int64)Buffer, a2, a3, a4) >= 0
      && (unsigned int)GreIsCurrentProcessSystemCritical(v9, v8, v10, v11) )
    {
      ThreadWin32Thread = (void *)PsGetThreadWin32Thread((__int64)v4);
      PsSetThreadWin32Thread(*(_QWORD *)Buffer, 0LL, (__int64)ThreadWin32Thread);
      GreDeleteFastMutex((char *)Buffer);
      ExFreePoolWithTag(ThreadWin32Thread, 0);
    }
    else
    {
      UserDeleteW32Thread((PVOID)Buffer);
    }
  }
  ObfDereferenceObject(v4);
  return v6;
}
