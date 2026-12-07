/*
 * XREFs of MiMarkPxeAsShadowed
 * Callers:
 *     MiInitializeShadowPageTable
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiMarkPxeAsShadowed(unsigned int a1)
{
  unsigned int v1; // ebx
  KIRQL v2; // al

  v1 = ((a1 >> 3) & 0x1FF) - 256;
  v2 = ExAcquireSpinLockExclusive(&dword_140E37540);
  *((_BYTE *)qword_140E2F20C + ((unsigned __int64)v1 >> 3)) |= 1 << (v1 & 7);
  return MiReleaseSpinLockExclusive(&dword_140E37540, v2);
}
