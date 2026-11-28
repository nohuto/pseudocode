/*
 * XREFs of _exit @ 0x180142000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl __noreturn exit(int Code)
{
  doexit(Code, 1, 0);
}
