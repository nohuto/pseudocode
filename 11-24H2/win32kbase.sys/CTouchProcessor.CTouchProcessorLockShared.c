/*
 * XREFs of ?CTouchProcessorLockShared@CTouchProcessor@@QEAAHXZ
 * Callers:
 *     ?FindPointerInFrame@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@IPEAK@Z
 *     ?GetPointerFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@KIPEAIPEAE2@Z
 *     ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEBIPEAE2@Z
 *     ?GetPointerRawData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KGIPEBUtagPOINTER_DEVICE_PROPERTY@@PEAJ@Z
 *     ?GetPointerRawDataBlock@CTouchProcessor@@AEAAPEAUCPointerRawData@@PEBUCPointerInputFrame@@K@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?PointerInfoCopyOutHelper@CTouchProcessor@@AEAAHPEAUCPointerInfoNode@@PEAUtagHID_POINTER_DEVICE_INFO@@KIPEAUtagPOINTER_INFO@@@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?LockedExclusive@CEResourceLock@@QEBA_NXZ
 */

__int64 __fastcall CTouchProcessor::CTouchProcessorLockShared(PERESOURCE *this)
{
  PERESOURCE *v1; // rdi
  unsigned int v2; // ebx

  v1 = this + 4;
  v2 = 0;
  if ( tagDomLock::IsLockedShared(this + 4) )
  {
    return !CEResourceLock::LockedExclusive(v1);
  }
  return v2;
}
