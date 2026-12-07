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

  if ( (*(_DWORD *)(a1 + 280) & 0x7F070) != 0 && dword_140019C60 && byte_140019C65 )
  {
    __outbyte(dword_140019C60, byte_140019C65);
  }
  v1 = *(_DWORD *)(a1 + 280);
  if ( (v1 & 0x70000000) != 0 )
  {
    if ( dword_140019C60 )
    {
      LOBYTE(v1) = byte_140019C64;
      if ( byte_140019C64 )
      {
        __outbyte(dword_140019C60, byte_140019C64);
      }
    }
  }
  return v1;
}
