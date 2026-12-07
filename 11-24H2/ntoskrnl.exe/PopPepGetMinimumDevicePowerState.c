/*
 * XREFs of PopPepGetMinimumDevicePowerState
 * Callers:
 *     PoFxSetTargetDripsDevicePowerState
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

char __fastcall PopPepGetMinimumDevicePowerState(LONG *a1, char a2, char a3, _DWORD *a4, _DWORD *a5)
{
  char v6; // di
  int v7; // esi
  unsigned __int8 CurrentIrql; // r10
  unsigned int v11; // ecx
  _DWORD *v12; // rdx
  unsigned int v13; // eax
  _DWORD *v14; // rcx

  v6 = 0;
  v7 = 1 << a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( a3 )
  {
    CurrentIrql = ExAcquireSpinLockShared(a1 + 16);
  }
  if ( a1[43] == 2 )
  {
    v11 = 0;
    v12 = a1 + 36;
    do
    {
      if ( (v7 & *v12) == 0 )
      {
        break;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < 3 );
    *a4 = v11 + 1;
    if ( a5 )
    {
      v13 = 0;
      v14 = a1 + 39;
      do
      {
        if ( (v7 & *v14) == 0 )
        {
          break;
        }
        ++v13;
        ++v14;
      }
      while ( v13 < 3 );
      *a5 = v13 + 1;
    }
    v6 = 1;
  }
  if ( a3 )
  {
    ExReleaseSpinLockShared(a1 + 16, CurrentIrql);
  }
  return v6;
}
