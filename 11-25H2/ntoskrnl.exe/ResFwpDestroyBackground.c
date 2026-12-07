/*
 * XREFs of ResFwpDestroyBackground
 * Callers:
 *     ResFwBackgroundTransition
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     ExFreePoolWithTag
 */

void __fastcall ResFwpDestroyBackground(__int64 a1, __int64 a2)
{
  void *v2; // rcx
  PVOID v3; // rbx

  if ( (dword_140EF0630 & 0xC00) != 0xC00 )
  {
    v2 = qword_140EF0678;
    if ( qword_140EF0678 )
    {
      _InterlockedExchange64((volatile __int64 *)&qword_140EF0678, 0LL);
      BgpFwFreeMemory((__int64)v2);
    }
    v3 = qword_140EF0680;
    if ( qword_140EF0680 )
    {
      _InterlockedExchange64((volatile __int64 *)&qword_140EF0680, 0LL);
      BgpFwReleaseLock((__int64)v2, a2);
      ExFreePoolWithTag(v3, 'KIGB');
      BgpFwAcquireLock();
    }
    LODWORD(Size) = 0;
  }
}
