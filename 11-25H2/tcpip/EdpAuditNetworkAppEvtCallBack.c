/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1401AC380
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1401AC258 (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
