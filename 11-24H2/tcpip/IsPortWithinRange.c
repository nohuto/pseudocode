/*
 * XREFs of IsPortWithinRange @ 0x1401B51C0
 * Callers:
 *     InetWakeReleasePortAf @ 0x140136AFC (InetWakeReleasePortAf.c)
 *     InetWakeAcquirePortAf @ 0x1401B4D80 (InetWakeAcquirePortAf.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsPortWithinRange(__int16 a1, _WORD *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d

  v2 = (unsigned __int16)__ROR2__(*a2, 8);
  v3 = (unsigned __int16)__ROR2__(a1, 8);
  return v3 >= v2 && v3 <= v2 + (unsigned __int16)a2[1] - 1;
}
