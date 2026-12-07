/*
 * XREFs of ?Initialize@Semaphore@Gre@@QEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Gre::Semaphore::Initialize(_KSEMAPHORE *this)
{
  KeInitializeSemaphore(this, 0, 0x7FFFFFFF);
  return 1;
}
