/*
 * XREFs of MiUnlinkAccelerator
 * Callers:
 *     MiDeleteAcceleratorDescriptor
 *     MiDeleteHardwareAccelerators
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSignalGate
 */

void __fastcall MiUnlinkAccelerator(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 **v3; // rax
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // rbx

  v2 = *a1;
  if ( *(__int64 **)(v2 + 8) != a1 || (v3 = (__int64 **)a1[1], *v3 != a1) )
  {
    __fastfail(3u);
  }
  *v3 = (__int64 *)v2;
  *(_QWORD *)(v2 + 8) = v3;
  --dword_140E375D0;
  v4 = *(_QWORD *)(384LL * *((unsigned int *)a1 + 6) + qword_140E2DC78 + 376);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v4 + 64));
  --*(_WORD *)(v4 + 18);
  --*(_WORD *)(v4 + 24);
  --word_140E2DC6A;
  --word_140E2DC70;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 64));
  v5 = (volatile signed __int32 *)a1[5];
  if ( v5 )
  {
    do
    {
      v6 = *(volatile signed __int32 **)v5;
      KeSignalGate(v5 + 2);
      v5 = v6;
    }
    while ( v6 );
  }
}
