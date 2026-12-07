/*
 * XREFs of ACPIInterruptInitialize
 * Callers:
 *     ACPIInitialize
 * Callees:
 *     OSInterruptVector
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIInterruptInitialize(ULONG_PTR a1)
{
  int v1; // ebx

  if ( *((_BYTE *)AcpiInformation + 133) )
  {
    return 0;
  }
  else
  {
    v1 = OSInterruptVector(a1);
    if ( v1 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x27u,
        (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids);
    }
  }
  return (unsigned int)v1;
}
