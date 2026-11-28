/*
 * XREFs of USBPORT_AssertListEntryLog @ 0x180024440
 * Callers:
 *     USBPORT_Core_iCheckAbortList @ 0x180017EA0 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x180031E30 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1800321A0 (USBPORT_AxCsqRemoveIrp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_AssertListEntryLog(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(result + 40) )
  {
    v3 = *(_QWORD *)(result + 40)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(result + 24)) & *(_DWORD *)(result + 32));
    result = 0LL;
    *(_DWORD *)v3 = 1701602668;
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = a2;
  }
  return result;
}
