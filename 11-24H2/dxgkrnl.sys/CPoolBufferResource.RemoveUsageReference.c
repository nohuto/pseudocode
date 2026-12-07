/*
 * XREFs of ?RemoveUsageReference@CPoolBufferResource@@QEAAXXZ
 * Callers:
 *     ?ClearAllContentBindings@CEndpointResourceStateManager@@QEAAXXZ
 *     ?ConsumerAdjustUsageReference@FlipManagerObject@@QEAAJ_K_N@Z
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?ServiceBufferSignals@CFlipManagerSignal@@QEAAXXZ
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CPoolBufferResource::RemoveUsageReference(CPoolBufferResource *this)
{
  int v1; // eax
  int v3; // eax
  __int64 Win32kImportTable; // rax
  __int64 v5; // r8

  v1 = *((_DWORD *)this + 20);
  if ( v1 )
  {
    v3 = v1 - 1;
    *((_DWORD *)this + 20) = v3;
    if ( !v3 )
    {
      KeSetEvent(*((PRKEVENT *)this + 8), 1, 0);
      Win32kImportTable = DxgkGetWin32kImportTable();
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(_QWORD, CPoolBufferResource *, __int64))(Win32kImportTable + 256))(
        *(unsigned int *)(*((_QWORD *)this + 6) + 368LL),
        this,
        v5);
    }
  }
}
