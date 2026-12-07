/*
 * XREFs of ?ndisMpHookNmrClientDetachProvider@@YAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Deregister@MINIPORT_HOOK_DRIVER@@QEAAPEAXXZ
 */

__int64 __fastcall ndisMpHookNmrClientDetachProvider(void *a1)
{
  char *v1; // rbx

  if ( (_DWORD)a1 != 1 )
  {
    return 3221225485LL;
  }
  v1 = (char *)g_MiniportHookDrivers + 128;
  if ( KeGetCurrentIrql() )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)v1 + 30, 1, 0) )
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v1 + 72), NormalWorkQueue);
    }
    return 259LL;
  }
  else
  {
    MINIPORT_HOOK_DRIVER::Deregister((_EX_RUNDOWN_REF *)v1);
    return 0LL;
  }
}
