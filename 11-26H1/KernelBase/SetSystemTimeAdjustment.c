/*
 * XREFs of SetSystemTimeAdjustment @ 0x18018C5F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetSystemTimeAdjustment(DWORD dwTimeAdjustment, BOOL bTimeAdjustmentDisabled)
{
  BOOL v2; // ebx
  int v3; // eax
  DWORD v5; // [rsp+40h] [rbp+18h] BYREF
  BOOL v6; // [rsp+44h] [rbp+1Ch]

  v2 = 1;
  v5 = dwTimeAdjustment;
  v6 = bTimeAdjustmentDisabled;
  v3 = NtSetSystemInformation(SystemTimeAdjustmentInformation, &v5, 8u);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  return v2;
}
