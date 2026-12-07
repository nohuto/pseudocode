/*
 * XREFs of IopCancelApcRequired
 * Callers:
 *     IopCancelIrpsInThreadListForCurrentProcess
 *     IopCancelSynchronousIrpsForThread
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall IopCancelApcRequired(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rbp
  _QWORD *v7; // r9
  unsigned int v8; // ebx

  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1560));
  v7 = *(_QWORD **)(a1 + 1344);
  if ( v7 == (_QWORD *)(a1 + 1344) )
  {
    v8 = 0;
  }
  else if ( a3 || (v8 = 1, a2) )
  {
    while ( 1 )
    {
      v8 = 0;
      if ( (_QWORD *)(a1 + 1344) == v7 )
      {
        break;
      }
      if ( (*(_DWORD *)(v7 - 2) & 2) == 0 && (v7[5] == a3 && (!a2 || v7[20] == a2) || !a3 && v7[20] == a2) )
      {
        v8 = 1;
        break;
      }
      v7 = (_QWORD *)*v7;
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)(a1 + 1560));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(v6);
  return v8;
}
