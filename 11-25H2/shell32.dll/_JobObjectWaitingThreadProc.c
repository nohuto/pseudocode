/*
 * XREFs of ?_JobObjectWaitingThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _JobObjectWaitingThreadProc(LPVOID lpThreadParameter)
{
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp+8h] BYREF
  LPOVERLAPPED Overlapped; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 CompletionKey; // [rsp+50h] [rbp+18h] BYREF

  if ( lpThreadParameter )
  {
    do
    {
      NumberOfBytesTransferred = 0;
      CompletionKey = 0LL;
      Overlapped = 0LL;
    }
    while ( GetQueuedCompletionStatus(
              lpThreadParameter,
              &NumberOfBytesTransferred,
              &CompletionKey,
              &Overlapped,
              0xFFFFFFFF)
         && NumberOfBytesTransferred != 4 );
  }
  return 0LL;
}
