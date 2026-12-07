/*
 * XREFs of MiIsFaultPteIntact
 * Callers:
 *     MiFinishHardFault
 *     MiIdealClusterPage
 *     MiPrivateFixup
 *     MiWaitForCollidedFaultComplete
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckVirtualAddress
 *     MiFindActualFaultingPte
 *     MiIsPrototypePteVadLookup
 */

__int64 __fastcall MiIsFaultPteIntact(__int64 a1, unsigned __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int64 ActualFaultingPte; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rbx
  int v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15[4]; // [rsp+28h] [rbp-20h] BYREF

  ActualFaultingPte = MiFindActualFaultingPte(a1, a2);
  v8 = ActualFaultingPte;
  if ( ActualFaultingPte )
  {
    v9 = MI_READ_PTE_LOCK_FREE(ActualFaultingPte);
    v10 = 0;
    v11 = v9;
    if ( v8 == a3 )
    {
LABEL_11:
      LOBYTE(v10) = v11 == *a4;
      return v10;
    }
    if ( (v9 & 0x400) != 0 )
    {
      if ( MiIsPrototypePteVadLookup(v9) )
      {
        v15[0] = 0LL;
        v14 = 0;
        v12 = MiCheckVirtualAddress(a2, &v14, v15);
        if ( v15[0] )
        {
          ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
        }
      }
      else
      {
        if ( qword_140E2DE00 )
        {
          if ( (v11 & 0x10) != 0 )
          {
            v11 &= ~0x10uLL;
          }
          else
          {
            v11 &= ~qword_140E2DE00;
          }
        }
        v12 = v11 >> 16;
      }
      if ( v12 == a3 )
      {
        v11 = *(_QWORD *)v12;
        goto LABEL_11;
      }
    }
  }
  return 0LL;
}
