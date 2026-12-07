/*
 * XREFs of CiThreadNotification
 * Callers:
 *     <none>
 * Callees:
 *     CiThreadCleanup
 *     CiThreadDereference
 *     CiThreadLocate
 */

void __fastcall CiThreadNotification(HANDLE ProcessId, HANDLE ThreadId, BOOLEAN Create)
{
  unsigned __int64 v3; // rax
  volatile signed __int64 *v4; // rbx

  if ( !Create )
  {
    v3 = CiThreadLocate((unsigned __int64)KeGetCurrentThread());
    v4 = (volatile signed __int64 *)v3;
    if ( v3 )
    {
      CiThreadCleanup(v3);
      CiThreadDereference(v4);
    }
  }
}
