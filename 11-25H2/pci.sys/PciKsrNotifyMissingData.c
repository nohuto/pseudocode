/*
 * XREFs of PciKsrNotifyMissingData
 * Callers:
 *     PciKsrSaveDeviceData
 * Callees:
 *     WPP_RECORDER_SF_DDDDD
 */

char __fastcall PciKsrNotifyMissingData(__int64 a1)
{
  _UNKNOWN **v1; // rax

  if ( PciKsrShutdownContext )
  {
    ++*(_BYTE *)(PciKsrShutdownContext + 11);
  }
  v1 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v1) = PciSkipWppTracing;
    if ( !PciSkipWppTracing )
    {
      LOBYTE(v1) = WPP_RECORDER_SF_DDDDD(
                     *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
                     2u,
                     9u,
                     0x10u,
                     (LPGUID)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
                     *(_DWORD *)(a1 + 32),
                     *(_DWORD *)(a1 + 36) & 0x1F,
                     (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                     *(unsigned __int16 *)(a1 + 40),
                     *(unsigned __int16 *)(a1 + 42));
    }
  }
  return (char)v1;
}
