/*
 * XREFs of Isoch_CompleteTransfers
 * Callers:
 *     Isoch_ProcessTransferCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Isoch_Stage_FreeScatterGatherList
 *     Isoch_Stage_Release
 *     Isoch_Transfer_CompleteCancelable
 *     StageQueue_ForwardScanGetNextStage
 */

void __fastcall Isoch_CompleteTransfers(__int64 a1, _QWORD *a2)
{
  KSPIN_LOCK *v3; // r14
  _QWORD *v5; // rdi
  __int64 v6; // rax
  KIRQL v7; // bl
  int v8; // r12d
  unsigned __int8 *NextStage; // rax
  __int64 v10; // rbx
  KIRQL v11; // dl

  v3 = (KSPIN_LOCK *)(a1 + 96);
  while ( 1 )
  {
    v5 = (_QWORD *)*a2;
    if ( (_QWORD *)*a2 == a2 )
    {
      break;
    }
    if ( (_QWORD *)v5[1] != a2 || (v6 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *a2 = v6;
    *(_QWORD *)(v6 + 8) = a2;
    v5[1] = v5;
    *v5 = v5;
    if ( *((_DWORD *)v5 + 17) == 259 )
    {
      *((_BYTE *)v5 + 133) = *((_BYTE *)v5 + 132);
      v8 = 0;
      *((_BYTE *)v5 + 134) = *((_BYTE *)v5 + 130);
      while ( 1 )
      {
        NextStage = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)v5 + 128);
        v10 = (__int64)NextStage;
        if ( !NextStage )
        {
          break;
        }
        Isoch_Stage_FreeScatterGatherList(a1, (__int64)NextStage);
        *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v3);
        Isoch_Stage_Release(a1, v10);
        KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 104));
        ++v8;
        ++*((_DWORD *)v5 + 28);
      }
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v3);
      Isoch_Transfer_CompleteCancelable(a1, v5, -1, -1073676288, 1, 0);
      v11 = *(_BYTE *)(a1 + 104);
      *(_DWORD *)(a1 + 384) -= v8;
      KeReleaseSpinLock(v3, v11);
    }
    else
    {
      v7 = KfRaiseIrql(2u);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2104))(
        WdfDriverGlobals,
        v5[3],
        *((unsigned int *)v5 + 17));
      KeLowerIrql(v7);
    }
  }
}
