/*
 * XREFs of ?MonitorCleanupAdditionalTiming@@YAXXZ
 * Callers:
 *     ?MonitorCleanupGlobal@@YAJXZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void MonitorCleanupAdditionalTiming(void)
{
  void *v0; // rcx

  while ( 1 )
  {
    v0 = qword_14016C6C0;
    if ( !qword_14016C6C0 )
    {
      break;
    }
    qword_14016C6C0 = *(void **)qword_14016C6C0;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v0);
  }
}
