/*
 * XREFs of ?AddReference@DXGPROTECTEDSESSION@@QEAAJ_N@Z
 * Callers:
 *     ?CreateSharedProtectedSessionNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?Initialize@DXGPROTECTEDSESSION@@QEAAJPEAPEAVDXGSYNCOBJECT@@PEAPEAXI1I@Z
 *     ?Open@DXGPROTECTEDSESSION@@QEAAJPEAI@Z
 *     ?QueueSignal@DXGPROTECTEDSESSION@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGPROTECTEDSESSION::AddReference(DXGPROTECTEDSESSION *this, char a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedIncrement((volatile signed __int32 *)this + 20);
  if ( v2 == 1 && !a2 )
  {
    WdLogSingleEntry5(0LL, 275LL, 47LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 145;
  }
  return v2;
}
