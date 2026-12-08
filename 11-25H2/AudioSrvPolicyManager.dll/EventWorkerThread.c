/*
 * XREFs of ?EventWorkerThread@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall EventWorkerThread(LPVOID lpThreadParameter)
{
  unsigned __int32 v1; // ebx
  unsigned __int64 v2; // rbx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  DWORD NumberOfBytesTransferred; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 CompletionKey; // [rsp+50h] [rbp+18h] BYREF
  LPOVERLAPPED Overlapped; // [rsp+58h] [rbp+20h] BYREF

  v1 = CoInitializeEx(0LL, 0);
  if ( v1 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, &WPP_d348b498182a30faac5c0f5541390975_Traceguids);
        v4 = WPP_GLOBAL_Control;
      }
      if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 0x40000000) != 0 && v4->Level >= 2u )
      {
        WPP_SF_d(v4->Logger, 0xBu, &WPP_d348b498182a30faac5c0f5541390975_Traceguids, v1);
      }
    }
    AudPolicyLogError("EventWorkerThread", 146, v1);
    return v1;
  }
  else
  {
    while ( 1 )
    {
      do
      {
        CompletionKey = 0LL;
        NumberOfBytesTransferred = 0;
        Overlapped = 0LL;
      }
      while ( !GetQueuedCompletionStatus(
                 g_WorkerEventPort,
                 &NumberOfBytesTransferred,
                 &CompletionKey,
                 &Overlapped,
                 0xFFFFFFFF) );
      if ( NumberOfBytesTransferred == -1 )
      {
        break;
      }
      v2 = CompletionKey;
      (**(void (__fastcall ***)(unsigned __int64))CompletionKey)(CompletionKey);
      (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v2 + 8LL))(v2, 1LL);
    }
    CoUninitialize();
    return 0LL;
  }
}
