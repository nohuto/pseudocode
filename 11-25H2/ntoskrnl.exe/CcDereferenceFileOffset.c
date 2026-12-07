/*
 * XREFs of CcDereferenceFileOffset
 * Callers:
 *     CcPinFileData
 * Callees:
 *     CcAcquireBcbLockAndVacbLock
 *     CcReleaseBcbLockAndVacbLock
 *     SetVacb
 */

void __fastcall CcDereferenceFileOffset(__int64 a1, __int64 a2)
{
  if ( *(__int64 *)(a1 + 32) > 0x2000000 )
  {
    CcAcquireBcbLockAndVacbLock(1, a1);
    SetVacb(a1, a2, 0xFFFFFFFFFFFFFFFEuLL, 0LL);
    CcReleaseBcbLockAndVacbLock(1, a1);
  }
}
