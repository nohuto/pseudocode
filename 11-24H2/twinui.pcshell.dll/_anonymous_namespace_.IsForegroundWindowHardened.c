/*
 * XREFs of _anonymous_namespace_::IsForegroundWindowHardened
 * Callers:
 *     ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 * Callees:
 *     <none>
 */

char anonymous_namespace_::IsForegroundWindowHardened()
{
  HWND ForegroundWindow; // rax
  char result; // al
  int v2; // [rsp+30h] [rbp+8h] BYREF

  ForegroundWindow = GetForegroundWindow();
  v2 = 0;
  if ( !ForegroundWindow )
  {
    return 0;
  }
  if ( !(unsigned int)GetWindowBand((__int64)ForegroundWindow, (__int64)&v2) )
  {
    return 0;
  }
  result = 1;
  if ( v2 == 1 )
  {
    return 0;
  }
  return result;
}
