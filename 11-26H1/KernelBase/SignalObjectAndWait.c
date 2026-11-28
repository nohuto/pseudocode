/*
 * XREFs of SignalObjectAndWait @ 0x1800BFB60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall SignalObjectAndWait(
        HANDLE hObjectToSignal,
        HANDLE hObjectToWaitOn,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  __int64 v5; // rsi
  LARGE_INTEGER *v8; // r14
  int v9; // eax
  DWORD v10; // esi
  __int64 v12; // [rsp+30h] [rbp-78h] BYREF
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+40h] [rbp-68h] BYREF

  v5 = dwMilliseconds;
  v12 = 0LL;
  Frame.Size = 72LL;
  *(_QWORD *)&Frame.Format = 1LL;
  memset(&Frame.Frame, 0, 56);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  switch ( (_DWORD)hObjectToWaitOn )
  {
    case 0xFFFFFFF5:
      hObjectToWaitOn = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF4:
      hObjectToWaitOn = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF6:
      hObjectToWaitOn = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  if ( (_DWORD)v5 == -1 )
  {
    v8 = 0LL;
  }
  else
  {
    v12 = -10000 * v5;
    v8 = (LARGE_INTEGER *)&v12;
  }
  while ( 1 )
  {
    v9 = NtSignalAndWaitForSingleObject(hObjectToSignal, hObjectToWaitOn, bAlertable, v8);
    v10 = v9;
    if ( v9 < 0 )
      break;
    if ( !bAlertable || v9 != 257 )
      goto LABEL_17;
  }
  BaseSetLastNTError(v9);
  v10 = -1;
LABEL_17:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v10;
}
