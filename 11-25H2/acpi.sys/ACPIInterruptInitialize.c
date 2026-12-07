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
        &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids);
    }
  }
  return (unsigned int)v1;
}
