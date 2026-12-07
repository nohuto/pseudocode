/*
 * XREFs of ?reset@?$unique_ptr@VUSB4_POWERON_WORK_QUEUE@@U?$default_delete@VUSB4_POWERON_WORK_QUEUE@@@wistd@@@wistd@@QEAAXPEAVUSB4_POWERON_WORK_QUEUE@@@Z
 * Callers:
 *     ??0MONITOR_MGR@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 *     ??1MONITOR_MGR@@UEAA@XZ
 * Callees:
 *     ??1USB4_POWERON_WORK_QUEUE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall wistd::unique_ptr<USB4_POWERON_WORK_QUEUE,wistd::default_delete<USB4_POWERON_WORK_QUEUE>>::reset(
        USB4_POWERON_WORK_QUEUE **a1,
        USB4_POWERON_WORK_QUEUE *a2)
{
  USB4_POWERON_WORK_QUEUE *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    USB4_POWERON_WORK_QUEUE::~USB4_POWERON_WORK_QUEUE(v2);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
}
