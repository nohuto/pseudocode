/*
 * XREFs of SmHwAcceleratorCleanup
 * Callers:
 *     SmHwAcceleratorMgrHotRemoveAccelerator
 *     SmHwAcceleratorMgrReleaseAccelerators
 * Callees:
 *     ExWaitForRundownProtectionRelease
 */

void __fastcall SmHwAcceleratorCleanup(_EX_RUNDOWN_REF *a1)
{
  _EX_RUNDOWN_REF *v2; // rbx
  __int64 v3; // rdi

  ExWaitForRundownProtectionRelease(a1 + 4);
  v2 = a1 + 2;
  v3 = 2LL;
  do
  {
    if ( v2->Count )
    {
      AccelCloseResource();
    }
    ++v2;
    --v3;
  }
  while ( v3 );
}
