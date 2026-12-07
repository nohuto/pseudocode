/*
 * XREFs of NtUserGetCurrentInputMessageSource
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_GetCurrentInputMessageSource@@YAHHPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetCurrentInputMessageSource(INPUT_MESSAGE_SOURCE *InputMessageSource)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int CurrentInputMessageSource; // edi
  _BYTE *v6; // rdx
  struct tagTHREADINFO *v8; // rax
  int v9; // eax
  struct tagINPUT_MESSAGE_SOURCE Source; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h]
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0LL;
  Source = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  if ( InputMessageSource )
  {
    CurrentInputMessageSource = _GetCurrentInputMessageSource(0LL, &Source);
    if ( CurrentInputMessageSource )
    {
      if ( Source.deviceType == 34
        || Source.deviceType == (IMDT_TOUCHPAD|IMDT_MOUSE)
        && (v8 = PtiCurrent(v4, v3), v9 = IsTouchpadCapable((__int64)v8, 0LL), Source.deviceType = IMDT_TOUCHPAD, !v9) )
      {
        Source.deviceType = IMDT_MOUSE;
      }
      if ( PsGetCurrentProcessWow64Process(v4) )
      {
        v11 = 1LL;
      }
      else
      {
        v11 = 4LL;
        v2 = 3LL;
      }
      if ( (v2 & (unsigned __int64)InputMessageSource) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v6 = InputMessageSource;
      if ( (unsigned __int64)InputMessageSource >= MmUserProbeAddress )
      {
        v6 = (_BYTE *)MmUserProbeAddress;
      }
      *v6 = *v6;
      v6[7] = v6[7];
      RtlCopyVolatileMemory(InputMessageSource, &Source, 8uLL);
    }
  }
  else
  {
    UserSetLastError(87);
    CurrentInputMessageSource = 0;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return CurrentInputMessageSource;
}
