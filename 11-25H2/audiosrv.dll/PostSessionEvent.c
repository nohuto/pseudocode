/*
 * XREFs of ?PostSessionEvent@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 * Callers:
 *     ServiceSessionChange
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GSESSION_EVENT@@UEAAPEAXI@Z
 *     ?Initialize@SESSION_EVENT@@QEAAJKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 */

void __fastcall PostSessionEvent(int a1, struct tagWTSSESSION_NOTIFICATION *a2)
{
  void **v4; // rbx

  v4 = (void **)operator new(0x18uLL);
  if ( v4 )
  {
    *v4 = &SESSION_EVENT::`vftable';
    v4[2] = 0LL;
    if ( (int)SESSION_EVENT::Initialize((SESSION_EVENT *)v4, a1, a2) < 0
      || !PostQueuedCompletionStatus(g_WorkerEventPort, 0, (ULONG_PTR)v4, 0LL) )
    {
      SESSION_EVENT::`scalar deleting destructor'(v4, 1);
    }
  }
}
