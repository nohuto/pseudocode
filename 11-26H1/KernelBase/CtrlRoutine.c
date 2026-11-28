/*
 * XREFs of CtrlRoutine @ 0x1800C94E0
 * Callers:
 *     <none>
 * Callees:
 *     SetThreadPriority @ 0x1800C9730 (SetThreadPriority.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CtrlRoutine(int a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  unsigned int v4; // edi
  unsigned int (__fastcall *v5)(_QWORD); // rax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-D8h] BYREF

  memset_0(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  SetThreadPriority((HANDLE)0xFFFFFFFFFFFFFFFELL, 2);
  v2 = a1 & 0x7FFFFFFF;
  if ( (a1 & 0x7FFFFFFFu) < 2 )
  {
    if ( !NtCurrentPeb()->BeingDebugged )
      goto LABEL_12;
    ExceptionRecord.ExceptionCode = v2 != 0 ? 1073807368 : 1073807365;
    ExceptionRecord.ExceptionFlags = 0;
    ExceptionRecord.ExceptionRecord = 0LL;
    ExceptionRecord.ExceptionAddress = DefaultHandler;
    ExceptionRecord.NumberParameters = 0;
    RtlRaiseException(&ExceptionRecord);
LABEL_28:
    RtlExitUserThread(0);
    JUMPOUT(0x1800C9724LL);
  }
  switch ( a1 & 0x7FFFFFFF )
  {
    case 2:
      goto LABEL_12;
    case 3:
      if ( LastConsoleEventActive )
        goto LABEL_12;
      goto LABEL_28;
    case 4:
      RtlExitUserProcess(-1073741510);
  }
  if ( (a1 & 0x7FFFFFFFu) - 5 >= 2 && v2 >= 7 )
    return (unsigned int)-1073741823;
LABEL_12:
  RtlEnterCriticalSection(&ConsoleStateLock);
  v3 = 0;
  if ( v2 || (NtCurrentPeb()->ProcessParameters->ConsoleFlags & 1) == 0 )
  {
    v4 = HandlerListLength;
    while ( v4 )
    {
      if ( !--v4 && a1 < 0 && v2 - 5 <= 1 )
        break;
      v5 = (unsigned int (__fastcall *)(_QWORD))RtlDecodePointer(*((PVOID *)HandlerList + v4));
      if ( v5(v2) )
      {
        if ( v2 == 2 || v2 == 3 || v2 - 5 <= 1 )
          v3 = a1 & 0x7FFFFFFF;
        break;
      }
    }
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return v3;
}
