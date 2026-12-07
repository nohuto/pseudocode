/*
 * XREFs of ?ReportState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 * Callers:
 *     ?ReportDeviceSyncObjects@DXGDEVICE@@QEAAXXZ
 *     ?ReportState@DXGCONTEXT@@QEAAXXZ
 *     ?ReportState@DXGHWQUEUE@@IEAAXXZ
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     McTemplateK0pppp_EtwWriteTransfer
 */

void __fastcall DXGDEVICESYNCOBJECT::ReportState(DXGDEVICESYNCOBJECT *this)
{
  __int64 v1; // rdi
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v4; // rcx
  __int64 v5; // r9

  v1 = *((_QWORD *)this + 4);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v1 + 32));
  if ( bTracingEnabled )
  {
    if ( DXGDEVICESYNCOBJECT::GetVidSchSyncObject(this) )
    {
      DXGDEVICESYNCOBJECT::GetVidSchSyncObject(this);
    }
    VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(this);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pppp_EtwWriteTransfer(
        v4,
        &EventReportSyncObject,
        *((unsigned int *)this + 10),
        VidSchSyncObject,
        *((unsigned int *)this + 10),
        *((_QWORD *)this + 2),
        v5);
    }
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v1 + 32));
}
