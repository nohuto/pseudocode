/*
 * XREFs of FlsGetValue @ 0x1800B46F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

PVOID __stdcall FlsGetValue(DWORD dwFlsIndex)
{
  struct _TEB *v1; // rbx
  int Value; // eax
  PVOID FlsData; // [rsp+38h] [rbp+10h] BYREF

  FlsData = 0LL;
  v1 = NtCurrentTeb();
  Value = RtlFlsGetValue(dwFlsIndex, &FlsData);
  if ( Value < 0 )
  {
    if ( Value == -1073741664 )
      Value = -1073741811;
    BaseSetLastNTError(Value);
    return 0LL;
  }
  else
  {
    v1->LastErrorValue = 0;
    return FlsData;
  }
}
