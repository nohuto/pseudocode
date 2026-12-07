/*
 * XREFs of InitializeWfpVerifierSettings
 * Callers:
 *     IppStartInspectionModule
 *     WfpAleInitialize
 * Callees:
 *     WfpRegGetUint32Value
 *     WfpRegOpenKey
 */

char InitializeWfpVerifierSettings()
{
  __int64 Uint32Value; // rax
  int v2; // [rsp+30h] [rbp+10h] BYREF
  int v3; // [rsp+38h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp+20h] BYREF

  Handle = 0LL;
  v2 = 0;
  Uint32Value = WfpRegOpenKey(
                  &Handle,
                  L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\BFE\\Parameters",
                  &v2);
  if ( !Uint32Value )
  {
    if ( v2 )
    {
      v2 = 0;
      v3 = 0;
      WfpRegGetUint32Value(Handle, L"NblVerifierEnabled", &v3, &v2);
      Uint32Value = WfpRegGetUint32Value(Handle, L"WfpVerifierEnabled", &v3, &v2);
      if ( !Uint32Value )
      {
        if ( v2 )
        {
          LOBYTE(Uint32Value) = v3 != 0;
          gWfpVerifierEnabled = Uint32Value;
        }
      }
    }
  }
  if ( Handle )
  {
    LOBYTE(Uint32Value) = ZwClose(Handle);
  }
  return Uint32Value;
}
