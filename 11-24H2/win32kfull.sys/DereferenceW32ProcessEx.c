/*
 * XREFs of DereferenceW32ProcessEx
 * Callers:
 *     ?Dereference@UMPDOBJ@@QEAAXXZ
 *     FreeW32Process
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall DereferenceW32ProcessEx(__int64 a1, int a2)
{
  void *v2; // rdi

  v2 = *(void **)a1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF) == 1 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        UserDeleteW32Process();
      }
    }
    else
    {
      PsSetProcessWin32Process(*(_QWORD *)a1, 0LL, a1);
      Win32FreePool((void *)a1);
    }
  }
  return ObfDereferenceObject(v2);
}
