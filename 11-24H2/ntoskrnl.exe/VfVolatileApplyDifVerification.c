/*
 * XREFs of VfVolatileApplyDifVerification
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     MmEnableOrDisableVerifierForDriver
 *     VfSuspectDifRemoveEntry
 *     VfSuspectDriversAllocateEntry
 */

__int64 __fastcall VfVolatileApplyDifVerification(const void **a1)
{
  unsigned int v2; // ebx
  _DWORD *Entry; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  if ( InitSafeBootMode )
  {
    return (unsigned int)-1073738742;
  }
  else
  {
    Entry = VfSuspectDriversAllocateEntry(a1);
    if ( Entry )
    {
      v2 = MmEnableOrDisableVerifierForDriver((unsigned __int64)Entry, &v5, 2);
      if ( !v5 )
      {
        VfSuspectDifRemoveEntry((const UNICODE_STRING *)a1);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
