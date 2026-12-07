/*
 * XREFs of ?AddUsageReference@CPoolBufferResource@@QEAAXXZ
 * Callers:
 *     ?ConsumerAdjustUsageReference@FlipManagerObject@@QEAAJ_K_N@Z
 *     ?PrepareBufferSignals@CEndpointResourceStateManager@@QEAAJPEAVCFlipManagerSignal@@@Z
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CPoolBufferResource::AddUsageReference(PRKEVENT *this)
{
  __int64 Win32kImportTable; // rax

  if ( !*((_DWORD *)this + 20) )
  {
    KeResetEvent(this[8]);
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(_QWORD, PRKEVENT *, _QWORD))(Win32kImportTable + 256))(
      LODWORD(this[6][15].Header.WaitListHead.Flink),
      this,
      0LL);
  }
  ++*((_DWORD *)this + 20);
}
