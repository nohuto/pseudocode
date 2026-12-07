/*
 * XREFs of NvmeAdapterFirmwareActivateResetWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     NvmeControllerResetRecovery
 */

void __fastcall NvmeAdapterFirmwareActivateResetWorker(PVOID IoObject, int *Context, PIO_WORKITEM IoWorkItem)
{
  int *v3; // rdi
  __int64 v5; // rdx
  void (__fastcall *v6)(int *, __int64, _QWORD); // rax

  v3 = Context - 324;
  LOBYTE(v5) = NvmeControllerResetRecovery(Context - 324, 5);
  v6 = (void (__fastcall *)(int *, __int64, _QWORD))*((_QWORD *)Context + 1);
  if ( v6 )
  {
    v6(v3, v5, *((_QWORD *)Context + 2));
  }
}
