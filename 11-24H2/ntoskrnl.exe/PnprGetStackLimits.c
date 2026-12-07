/*
 * XREFs of PnprGetStackLimits
 * Callers:
 *     PnprQuiesceProcessorDpc
 *     PnprRecopyMirrorPages
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformation
 */

bool __fastcall PnprGetStackLimits(char **a1, unsigned __int64 *a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF
  char *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  *a1 = KeGetCurrentStackPointer();
  return KeQueryCurrentStackInformation(&v4, &v5, a2);
}
