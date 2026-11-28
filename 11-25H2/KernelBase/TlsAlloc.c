/*
 * XREFs of TlsAlloc @ 0x1800FDA20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall TlsAlloc()
{
  NTSTATUS v0; // eax
  DWORD v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v0 = RtlTlsAlloc(&v2);
  if ( v0 >= 0 )
    return v2;
  BaseSetLastNTError(v0);
  return -1;
}
