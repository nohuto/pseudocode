/*
 * XREFs of TlsSetValue @ 0x1800BBBF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  NTSTATUS v2; // eax

  v2 = RtlTlsSetValue(dwTlsIndex, lpTlsValue);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
