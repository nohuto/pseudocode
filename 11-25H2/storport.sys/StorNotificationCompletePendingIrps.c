/*
 * XREFs of StorNotificationCompletePendingIrps
 * Callers:
 *     StorCancelStorageNotificationIrp
 *     StorDeleteStorageNotification
 *     StorDisableStorageNotification
 *     StorFreeEventNotificationResources
 * Callees:
 *     <none>
 */

void __fastcall StorNotificationCompletePendingIrps(__int64 a1, int a2)
{
  _IO_CSQ *v3; // rbx
  PIRP v4; // rax

  if ( a1 && *(__int16 *)(a1 + 36) > 0 )
  {
    v3 = (_IO_CSQ *)(a1 + 80);
    while ( 1 )
    {
      v4 = IoCsqRemoveNextIrp(v3, 0LL);
      if ( !v4 )
      {
        break;
      }
      v4->IoStatus.Status = a2;
      v4->IoStatus.Information = 0LL;
      IofCompleteRequest(v4, 0);
    }
  }
}
