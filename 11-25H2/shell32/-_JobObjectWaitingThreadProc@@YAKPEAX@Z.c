/*
 * XREFs of ?_JobObjectWaitingThreadProc@@YAKPEAX@Z @ 0x180594E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _JobObjectWaitingThreadProc(LPVOID a1)
{
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp+8h] BYREF
  LPOVERLAPPED Overlapped; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 CompletionKey; // [rsp+50h] [rbp+18h] BYREF

  if ( a1 )
  {
    do
    {
      NumberOfBytesTransferred = 0;
      CompletionKey = 0LL;
      Overlapped = 0LL;
    }
    while ( GetQueuedCompletionStatus(a1, &NumberOfBytesTransferred, &CompletionKey, &Overlapped, 0xFFFFFFFF)
         && NumberOfBytesTransferred != 4 );
  }
  return 0LL;
}
