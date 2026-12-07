/*
 * XREFs of MiDeleteExtentPfns
 * Callers:
 *     MiAddPhysicalMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSignalGate
 *     MiPurgeBadFileOnlyPages
 *     MiReleaseSpinLockExclusive
 *     MiRemovePhysicalMemory
 *     MiWaitForExtentDeletions
 */

__int64 __fastcall MiDeleteExtentPfns(__int64 a1)
{
  __int64 *v2; // rax
  KIRQL v3; // al
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 result; // rax
  ULONG_PTR v7; // rdi
  ULONG_PTR v8; // rbx

  if ( a1 )
  {
    v2 = KeAbPreAcquire((__int64)&qword_140E2D860, 0LL, 0LL);
    if ( v2 )
    {
      *((_BYTE *)v2 + 10) = 1;
    }
  }
  do
  {
    while ( qword_140E2D838 )
    {
      MiRemovePhysicalMemory(0LL, 0LL, 98);
    }
    v3 = ExAcquireSpinLockExclusive(dword_140E3AA20);
    v5 = qword_140E2D828;
    if ( a1 )
    {
      if ( !qword_140E2D828 )
      {
        v7 = qword_140E2D860;
        qword_140E2D860 = 0LL;
        byte_140E2D881 = 0;
        MiReleaseSpinLockExclusive(dword_140E3AA20, v3);
        if ( v7 )
        {
          do
          {
            v8 = *(_QWORD *)v7;
            KeSignalGate((volatile signed __int32 *)(v7 + 8));
            v7 = v8;
          }
          while ( v8 );
        }
        MiPurgeBadFileOnlyPages();
        return KeAbPostRelease((ULONG_PTR)&qword_140E2D860);
      }
    }
    else if ( qword_140E2D828 || byte_140E2D881 )
    {
      return MiWaitForExtentDeletions(v4, v3);
    }
    result = MiReleaseSpinLockExclusive(dword_140E3AA20, v3);
  }
  while ( v5 );
  if ( !a1 )
  {
    return result;
  }
  return KeAbPostRelease((ULONG_PTR)&qword_140E2D860);
}
