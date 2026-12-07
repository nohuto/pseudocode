/*
 * XREFs of KeSetPagePrivilege
 * Callers:
 *     InitBootProcessor
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiCopyPage
 *     MiLockDriverPageRange
 *     MiMarkPfnVerified
 *     MiProtectDriverSectionPte
 * Callees:
 *     VslMakeProtectedPageExecutable
 *     VslRegisterProtectedPage
 *     VslRemoveProtectedPage
 *     VslSetPrivilegedPte
 */

__int64 __fastcall KeSetPagePrivilege(__int64 a1, __int64 a2, __int128 *a3, unsigned int a4)
{
  if ( (a4 & 0x80u) != 0 )
  {
    return VslRegisterProtectedPage(a1, a2);
  }
  if ( (a4 & 0x200) != 0 )
  {
    return VslSetPrivilegedPte(a1, a2, a3, (a4 >> 11) & 1);
  }
  if ( (a4 & 0x30) != 0 )
  {
    return VslRemoveProtectedPage(a1, a3, (a4 >> 2) & 1);
  }
  return VslMakeProtectedPageExecutable(a1, a2, a4 & 0x400);
}
