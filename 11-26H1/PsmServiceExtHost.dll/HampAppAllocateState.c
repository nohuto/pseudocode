/*
 * XREFs of ?HampAppAllocateState@@YAJPEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?HampAppFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@KPEAPEAU_HAM_APPLICATION@@@Z
 * Callees:
 *     ?HampAppQueryTerminateReason@@YAJPEAU_HAM_APPLICATION@@PEAW4_HAM_TERMINATE_REASON@@@Z
 */

__int64 __fastcall HampAppAllocateState(PTP_WORK *a1)
{
  NTSTATUS TerminateReason; // edx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  TerminateReason = TpAllocWork(a1 + 70, HampAppInterruptiveUIChangeWorker, a1, 0LL);
  if ( TerminateReason >= 0 )
  {
    TerminateReason = HampAppQueryTerminateReason((struct _HAM_APPLICATION *)a1, (enum _HAM_TERMINATE_REASON *)&v4);
    if ( (int)(TerminateReason + 0x80000000) < 0 || TerminateReason == -1073283070 )
    {
      TerminateReason = 0;
      *((_WORD *)a1 + 308) = v4;
    }
  }
  return (unsigned int)TerminateReason;
}
