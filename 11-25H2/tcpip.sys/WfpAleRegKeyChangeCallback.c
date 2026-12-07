/*
 * XREFs of WfpAleRegKeyChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReadDynamicRegValues
 *     WfpRegOpenKey
 */

int WfpAleRegKeyChangeCallback()
{
  __int64 v0; // rax
  int v2; // [rsp+40h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  v2 = 0;
  v0 = WfpRegOpenKey(
         &Handle,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\BFE\\Parameters\\Policy\\Options",
         &v2);
  if ( !v0 && v2 )
  {
    LODWORD(v0) = WfpAleReadDynamicRegValues(Handle);
  }
  if ( Handle )
  {
    LODWORD(v0) = ZwClose(Handle);
  }
  return v0;
}
