/*
 * XREFs of ?GetPointerInfo@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@PEBUCPointerInputFrame@@K@Z
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 */

const struct tagPOINTER_INFO *__fastcall CTouchProcessor::GetPointerInfo(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  CPointerInfoNode *v7; // rbx
  _QWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  PERESOURCE *v11; // [rsp+48h] [rbp-10h]

  v9[0] = 0LL;
  v10 = 0;
  v11 = this + 4;
  v4 = a3;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v9, v5, v6);
  v7 = (CPointerInfoNode *)(*((_QWORD *)a2 + 30) + 520 * v4);
  if ( (unsigned int)CPointerInfoNode::IsValid(v7) )
  {
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v9);
    ExReleaseResourceAndLeaveCriticalRegion(*v11);
    return (const struct tagPOINTER_INFO *)((char *)v7 + 168);
  }
  else
  {
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v9);
    ExReleaseResourceAndLeaveCriticalRegion(*v11);
    return 0LL;
  }
}
