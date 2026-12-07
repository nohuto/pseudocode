/*
 * XREFs of VfDriverEnableVerifier
 * Callers:
 *     VfAddVerifierEntry
 *     VfDriverEnableDisableVerifier
 *     VfDriverEnableVerifierForAll
 * Callees:
 *     KeReleaseMutex
 *     MmIsVerifierApplicableToImage
 *     RtlEqualUnicodeString
 *     VfDriverLock
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectDriversLookupName
 *     VfUtilIsProtectedDriver
 */

__int64 __fastcall VfDriverEnableVerifier(unsigned __int64 a1, PVOID *a2, _DWORD *a3)
{
  int v6; // r15d
  unsigned int v7; // ebp
  int IsVerifierApplicableToImage; // edi
  int v9; // r14d
  unsigned __int64 *v10; // rax

  *a3 = 0;
  v6 = 0;
  v7 = 0;
  IsVerifierApplicableToImage = 0;
  v9 = 0;
  VfDriverLock();
  if ( !VfSuspectDriversLookupName((const UNICODE_STRING *)(a1 + 40)) )
  {
    if ( a2 )
    {
      goto LABEL_9;
    }
    a2 = (PVOID *)PsLoadedModuleList;
    v9 = 1;
    while ( 1 )
    {
      if ( a2 == &PsLoadedModuleList )
      {
        a2 = 0LL;
        goto LABEL_17;
      }
      if ( RtlEqualUnicodeString((PCUNICODE_STRING)(a1 + 40), (PCUNICODE_STRING)(a2 + 11), 1u) )
      {
        break;
      }
      a2 = (PVOID *)*a2;
      ++v7;
    }
    if ( a2 )
    {
LABEL_9:
      if ( (~VerifierModifyableOptions & MmVerifierData) != 0 )
      {
        IsVerifierApplicableToImage = -1073738740;
        goto LABEL_22;
      }
      if ( v9 && (v7 <= 1 || (unsigned int)VfUtilIsProtectedDriver((__int64)a2)) )
      {
        IsVerifierApplicableToImage = -1073738739;
        goto LABEL_22;
      }
      IsVerifierApplicableToImage = MmIsVerifierApplicableToImage((__int64)a2);
      if ( IsVerifierApplicableToImage < 0 )
      {
        goto LABEL_22;
      }
      v6 = 1;
    }
LABEL_17:
    v10 = (unsigned __int64 *)qword_140F04BB8;
    if ( *(__int64 **)qword_140F04BB8 != &VfSuspectDriversList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = &VfSuspectDriversList;
    *(_QWORD *)(a1 + 8) = v10;
    *v10 = a1;
    qword_140F04BB8 = a1;
    *a3 = 1;
    if ( v6 )
    {
      VfSuspectApplyDifVolatileVerification((__int64)a2, a1);
    }
    ++dword_140F04C60;
  }
LABEL_22:
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return (unsigned int)IsVerifierApplicableToImage;
}
