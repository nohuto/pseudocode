/*
 * XREFs of BasepIsCopyCancelled @ 0x1800D5CE4
 * Callers:
 *     BasepCopySetContextAndCheckCallback @ 0x1800D5BA0 (BasepCopySetContextAndCheckCallback.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall BasepIsCopyCancelled(__int64 a1)
{
  _DWORD *v2; // rax
  void *v3; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  if ( !a1 )
    return 0LL;
  v2 = *(_DWORD **)(a1 + 112);
  if ( v2 && *v2 )
    return 1LL;
  v3 = *(void **)(a1 + 128);
  if ( !v3 )
    return 0LL;
  return NtWaitForSingleObject(v3, 0, &Timeout) == 0;
}
