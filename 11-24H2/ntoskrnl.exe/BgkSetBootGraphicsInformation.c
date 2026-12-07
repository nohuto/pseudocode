/*
 * XREFs of BgkSetBootGraphicsInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     BgpFwSetBootGraphicsInformation
 */

__int64 __fastcall BgkSetBootGraphicsInformation(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx

  if ( !byte_140E65F74 )
  {
    return 3221225473LL;
  }
  if ( KeGetCurrentIrql() )
  {
    return (unsigned int)-1073741823;
  }
  else if ( a2 )
  {
    BgpFwAcquireLock();
    if ( (dword_140EF05F0 & 1) != 0 )
    {
      v4 = BgpFwSetBootGraphicsInformation(v5, a2);
    }
    else
    {
      v4 = -1073741823;
    }
    BgpFwReleaseLock();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
