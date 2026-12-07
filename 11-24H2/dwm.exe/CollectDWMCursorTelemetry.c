/*
 * XREFs of ?CollectDWMCursorTelemetry@@YAXXZ
 * Callers:
 *     ?NotifyWndProc@CDwmAppHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ?MilFailFastForHR@@YAXJPEBX@Z
 */

void __noreturn CollectDWMCursorTelemetry(void)
{
  void *v0; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v0 = operator new[](2097384LL);
  v1 = 0;
  NtUserGetDwmCursorShape(4294967294LL, (__int64)v0, 2097384LL, (__int64)&v1);
  MilFailFastForHR(0x8007057A, 0LL);
  JUMPOUT(0x14000C932LL);
}
