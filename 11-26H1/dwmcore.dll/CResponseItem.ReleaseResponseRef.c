/*
 * XREFs of ?ReleaseResponseRef@CResponseItem@@UEAAXXZ
 * Callers:
 *     ?Channel_AsyncFlush@CGlobalComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_ASYNCFLUSH@@@Z
 * Callees:
 *     ?QueueResponse@CResponseItem@@QEAAJXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

void __fastcall CResponseItem::ReleaseResponseRef(CResponseItem *this)
{
  if ( (*((_DWORD *)this + 4))-- == 1 )
  {
    CResponseItem::QueueResponse(this);
  }
  CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((volatile signed __int32 *)this);
}
