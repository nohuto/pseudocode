/*
 * XREFs of IsEnclaveTypeSupported @ 0x180112F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsEnclaveTypeSupported(DWORD flEnclaveType)
{
  DWORD v1; // ecx
  DWORD v2; // ecx
  ULONG v4; // ecx

  v1 = flEnclaveType - 1;
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 != 14 )
        return 0;
      v4 = 8;
    }
    else
    {
      v4 = 2;
    }
  }
  else
  {
    v4 = 1;
  }
  return RtlIsEnclaveFeaturePresent(v4);
}
