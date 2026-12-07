/*
 * XREFs of MmValidateUserCallTarget
 * Callers:
 *     MmCheckForSafeExecution
 *     NtSetInformationProcess
 * Callees:
 *     MiValidateUserCallTarget
 */

__int64 __fastcall MmValidateUserCallTarget(unsigned __int64 a1, int a2)
{
  volatile _KAFFINITY_EX *ActiveProcessors; // rax

  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( ActiveProcessors[4].StaticBitmap[16] )
  {
    return MiValidateUserCallTarget(a1, (__int64)&ActiveProcessors[4].StaticBitmap[15] + (a2 != 0 ? 0x20 : 0));
  }
  else
  {
    return 1LL;
  }
}
