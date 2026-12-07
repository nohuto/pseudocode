/*
 * XREFs of VidSchiMarkTdrFaultingDevice
 * Callers:
 *     VidSchiReportHwHang
 * Callees:
 *     VidSchMarkDeviceAsError
 */

void __fastcall VidSchiMarkTdrFaultingDevice(__int64 a1)
{
  if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 32) + 256LL) )
  {
    *(_BYTE *)(a1 + 204) = 1;
    VidSchMarkDeviceAsError((struct _VIDSCH_DEVICE *)a1, 7, 0LL);
  }
}
