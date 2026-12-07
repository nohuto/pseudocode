/*
 * XREFs of MmIsMdlPageLocked
 * Callers:
 *     MmAreMdlPagesLocked
 *     ViSpMmMapIoSpace_Entry
 *     ViSpMmMapLockedPagesSanityChecks
 * Callees:
 *     MiIsPfn
 *     MiIsPfnLocked
 *     MiSafeLockPage
 *     MiUnlockPage
 */

__int64 __fastcall MmIsMdlPageLocked(unsigned __int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  char v4; // si
  BOOL IsPfnLocked; // ebp

  v2 = 0;
  if ( !(unsigned int)MiIsPfn(a1) )
  {
    return 1LL;
  }
  v3 = 48 * a1 - 0x220000000000LL;
  if ( dword_140E302CC == 2 )
  {
    v4 = 17;
  }
  else
  {
    v4 = MiSafeLockPage(a1);
    if ( v4 == 17 )
    {
      return 1LL;
    }
  }
  IsPfnLocked = MiIsPfnLocked(v3);
  if ( v4 != 17 )
  {
    MiUnlockPage(v3, v4);
  }
  LOBYTE(v2) = IsPfnLocked;
  return v2;
}
