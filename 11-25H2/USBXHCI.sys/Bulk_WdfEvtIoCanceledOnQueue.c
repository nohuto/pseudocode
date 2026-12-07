/*
 * XREFs of Bulk_WdfEvtIoCanceledOnQueue
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_TransferData_Initialize
 *     TR_QueueDpcForTransferCompletion
 */

__int64 __fastcall Bulk_WdfEvtIoCanceledOnQueue(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 *v6; // rdx

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140071270);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a2,
         off_140070F00);
  v5 = v4;
  if ( !*(_BYTE *)(v4 + 16) )
  {
    Bulk_TransferData_Initialize(v3, v4, a2);
  }
  *(_DWORD *)(v5 + 64) = 3;
  *(_BYTE *)(v3 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 96));
  v6 = *(__int64 **)(v3 + 416);
  if ( *v6 != v3 + 408 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v5 = v3 + 408;
  *(_QWORD *)(v5 + 8) = v6;
  *v6 = v5;
  *(_QWORD *)(v3 + 416) = v5;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), *(_BYTE *)(v3 + 104));
  return TR_QueueDpcForTransferCompletion((_QWORD *)v3);
}
