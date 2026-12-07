/*
 * XREFs of MiObtainParkedCoreMasks
 * Callers:
 *     MiComputeIdealDpcGang
 *     MiInitializeAffinityWalker
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     MiReleaseSpinLockShared
 */

__int64 __fastcall MiObtainParkedCoreMasks(_OWORD *a1, int a2)
{
  __int64 v3; // rsi
  KIRQL v4; // di
  __int16 *v5; // rax
  __int128 v6; // xmm1

  v3 = 2LL;
  if ( a2 || KeGetCurrentIrql() == 2 )
  {
    v4 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E2EEC0);
  }
  else
  {
    v4 = ExAcquireSpinLockShared(&dword_140E2EEC0);
  }
  v5 = &word_140E2EEC8;
  do
  {
    *a1 = *(_OWORD *)v5;
    a1[1] = *((_OWORD *)v5 + 1);
    a1[2] = *((_OWORD *)v5 + 2);
    a1[3] = *((_OWORD *)v5 + 3);
    a1[4] = *((_OWORD *)v5 + 4);
    a1[5] = *((_OWORD *)v5 + 5);
    a1[6] = *((_OWORD *)v5 + 6);
    a1 += 8;
    v6 = *((_OWORD *)v5 + 7);
    v5 += 64;
    *(a1 - 1) = v6;
    --v3;
  }
  while ( v3 );
  *(_QWORD *)a1 = *(_QWORD *)v5;
  return MiReleaseSpinLockShared(&dword_140E2EEC0, v4);
}
