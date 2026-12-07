/*
 * XREFs of AcquireBiosPpmControl
 * Callers:
 *     ProcessSystemSleepStateNotify
 *     ProcLibDeviceStart
 * Callees:
 *     <none>
 */

char __fastcall AcquireBiosPpmControl(__int64 a1)
{
  int v1; // eax

  if ( (*(_DWORD *)(a1 + 280) & 0x7F070) != 0 && dword_140019B20 && byte_140019B25 )
  {
    __outbyte(dword_140019B20, byte_140019B25);
  }
  v1 = *(_DWORD *)(a1 + 280);
  if ( (v1 & 0x70000000) != 0 )
  {
    if ( dword_140019B20 )
    {
      LOBYTE(v1) = byte_140019B24;
      if ( byte_140019B24 )
      {
        __outbyte(dword_140019B20, byte_140019B24);
      }
    }
  }
  return v1;
}
