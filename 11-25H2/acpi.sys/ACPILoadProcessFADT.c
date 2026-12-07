/*
 * XREFs of ACPILoadProcessFADT
 * Callers:
 *     ACPILoadProcessRSDT
 * Callees:
 *     ACPIGpeClearRegisters
 *     ACPIGpeEnableDisableEvents
 *     ACPILoadProcessDSDT
 *     ACPILoadProcessFACS
 *     ACPIProcessHardwareInformation
 *     WPP_RECORDER_SF_
 */

__int64 ACPILoadProcessFADT()
{
  __int64 v0; // rbx
  __int64 result; // rax
  bool v2; // zf

  v0 = *((_QWORD *)AcpiInformation + 1);
  if ( *(_BYTE *)(v0 + 8) >= 5u && (*(_DWORD *)(v0 + 112) & 0x100000) != 0 )
  {
    *((_BYTE *)AcpiInformation + 133) = 1;
  }
  result = ACPILoadProcessFACS();
  if ( (int)result >= 0 || *((_BYTE *)AcpiInformation + 133) )
  {
    if ( !*((_BYTE *)AcpiInformation + 133) )
    {
      result = ACPIProcessHardwareInformation();
      if ( (int)result < 0 )
      {
        return result;
      }
      ACPIGpeClearRegisters();
      ACPIGpeEnableDisableEvents(0);
    }
    *((_DWORD *)AcpiInformation + 31) = 0;
    *((_DWORD *)AcpiInformation + 32) = 0;
    v2 = (*(_DWORD *)(v0 + 112) & 0x200) == 0;
    *((_BYTE *)AcpiInformation + 132) = (*(_DWORD *)(v0 + 112) & 0x200) != 0;
    if ( !v2 && (*((_BYTE *)AcpiInformation + 133) || (*(_DWORD *)(v0 + 112) & 0x200000) != 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x11u,
          &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
      }
      KeBugCheckEx(0xA5u, 0x11uLL, 0xCuLL, *(unsigned int *)(v0 + 112), 0LL);
    }
    return ACPILoadProcessDSDT();
  }
  return result;
}
