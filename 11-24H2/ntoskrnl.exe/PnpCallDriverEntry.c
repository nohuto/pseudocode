/*
 * XREFs of PnpCallDriverEntry
 * Callers:
 *     IopLoadDriver
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PnpDisableWatchdog
 *     PnpEnableWatchdog
 */

__int64 __fastcall PnpCallDriverEntry(__int64 a1)
{
  __int64 v2; // r8
  char *v3; // rsi
  unsigned int v4; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v6[0] = 0LL;
  v6[1] = a1;
  v2 = *(_QWORD *)(a1 + 48);
  v6[2] = KeGetCurrentThread();
  v3 = PnpEnableWatchdog(5, (__int64)v6, (const UNICODE_STRING *)(v2 + 24));
  v4 = guard_dispatch_icall_no_overrides(a1);
  if ( v3 )
  {
    PnpDisableWatchdog((__int64)v3);
  }
  return v4;
}
