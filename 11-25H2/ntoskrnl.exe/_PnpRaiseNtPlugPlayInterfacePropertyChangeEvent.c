/*
 * XREFs of _PnpRaiseNtPlugPlayInterfacePropertyChangeEvent
 * Callers:
 *     IopProcessSetInterfaceState
 * Callees:
 *     _PnpInterfaceRaisePropertyChangeEventWorker
 */

__int64 __fastcall PnpRaiseNtPlugPlayInterfacePropertyChangeEvent(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 496LL);
  if ( result )
  {
    return PnpInterfaceRaisePropertyChangeEventWorker(
             *(__int64 *)&PiPnpRtlCtx,
             a2,
             0LL,
             0LL,
             (__int64)&DEVPKEY_DeviceInterface_Enabled,
             *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 496LL));
  }
  return result;
}
