/*
 * XREFs of PsmGetKeyFromProcess @ 0x1800E8370
 * Callers:
 *     <none>
 * Callees:
 *     PsmGetKeyFromToken @ 0x1800E83F0 (PsmGetKeyFromToken.c)
 */

NTSTATUS __fastcall PsmGetKeyFromProcess(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  int KeyFromToken; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-18h] BYREF

  Handle = 0LL;
  result = NtOpenProcessTokenEx(a1, 8u, 0, &Handle);
  if ( result >= 0 )
  {
    KeyFromToken = PsmGetKeyFromToken(Handle, a2, a3, a4);
    NtClose(Handle);
    return KeyFromToken;
  }
  return result;
}
