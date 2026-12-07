/*
 * XREFs of AddObjSymbol
 * Callers:
 *     Method
 * Callees:
 *     <none>
 */

void __fastcall AddObjSymbol(__int64 a1, __int64 a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rbx
  KIRQL v6; // dl

  if ( (gdwfAMLIInit & 0x40) != 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'SlmA');
    v5 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      Pool2[2] = a1;
      Pool2[3] = a2;
      v6 = ExAcquireSpinLockExclusive(&ACPINamespaceLock);
      if ( P )
      {
        v5[1] = P;
        *(_QWORD *)P = v5;
      }
      P = v5;
      ExReleaseSpinLockExclusive(&ACPINamespaceLock, v6);
    }
  }
}
