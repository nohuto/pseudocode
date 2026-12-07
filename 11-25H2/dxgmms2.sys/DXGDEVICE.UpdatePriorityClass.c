/*
 * XREFs of ?UpdatePriorityClass@DXGDEVICE@@QEAAX_N0@Z
 * Callers:
 *     VidSchSyncPriorityDevice
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DXGDEVICE::UpdatePriorityClass(DXGDEVICE *this, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  ((__int64 (__fastcall **)(DXGDEVICE *, __int64, __int64))DxgCoreInterface)[9](this, a2, a3);
}
