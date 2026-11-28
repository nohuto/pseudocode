/*
 * XREFs of InitializeWfpVerifierSettings @ 0x140174C28
 * Callers:
 *     IppStartInspectionModule @ 0x14015DA08 (IppStartInspectionModule.c)
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 * Callees:
 *     WfpRegGetUint32Value @ 0x140174218 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x140174598 (WfpRegOpenKey.c)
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
                  (const WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\BFE\\Parameters",
                  &v2);
  if ( !Uint32Value )
  {
    if ( v2 )
    {
      v2 = 0;
      v3 = 0;
      WfpRegGetUint32Value(Handle, (const WCHAR *)L"NblVerifierEnabled", &v3, &v2);
      Uint32Value = WfpRegGetUint32Value(Handle, (const WCHAR *)L"WfpVerifierEnabled", &v3, &v2);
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
    LOBYTE(Uint32Value) = ZwClose(Handle);
  return Uint32Value;
}
