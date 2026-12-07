/*
 * XREFs of NtUserGetRawInputData
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRawInputData@RawInput@InputTraceLogging@@SAXPEAXIPEAUtagHIDDATA@@@Z
 *     ?GRID_CopyHidData@@YAIQEAUtagHIDDATA@@IREAXPEAI@Z
 *     UserSetLastError
 */

ULONG NtUserGetRawInputData(
        HRAWINPUT RawInputData,
        ULONG RawInputCommand,
        PVOID RawInputBuffer,
        PULONG RawInputBufferSize,
        ULONG RawInputHeaderSize)
{
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 i; // rbx
  ULONG v11; // ebx
  int v13; // ecx

  if ( RawInputHeaderSize != 24 )
  {
    v13 = 87;
LABEL_19:
    v11 = -1;
    UserSetLastError(v13);
    return v11;
  }
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(RawInputData, RawInputCommand);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  i = CurrentThreadWin32Thread[144];
  if ( !i || *(HRAWINPUT *)i != RawInputData )
  {
    for ( i = CurrentThreadWin32Thread[148]; i && *(HRAWINPUT *)i != RawInputData; i = *(_QWORD *)(i + 32) )
    {
      ;
    }
  }
  if ( RawInputBuffer )
  {
    InputTraceLogging::RawInput::GetRawInputData(RawInputData, RawInputCommand, (struct tagHIDDATA *)i);
  }
  if ( !i )
  {
    v13 = 6;
    goto LABEL_19;
  }
  return GRID_CopyHidData((struct tagHIDDATA *const)i, RawInputCommand, RawInputBuffer, RawInputBufferSize);
}
