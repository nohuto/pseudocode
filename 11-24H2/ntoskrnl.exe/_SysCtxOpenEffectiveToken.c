/*
 * XREFs of _SysCtxOpenEffectiveToken
 * Callers:
 *     _SysCtxRegOpenCurrentUserKey
 * Callees:
 *     ZwOpenProcessTokenEx
 *     ZwOpenThreadTokenEx
 */

NTSTATUS __fastcall SysCtxOpenEffectiveToken(__int64 a1, HANDLE *TokenHandle)
{
  NTSTATUS result; // eax

  result = ZwOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, 0x200u, TokenHandle);
  if ( result == STATUS_NO_TOKEN )
  {
    return ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, TokenHandle);
  }
  return result;
}
