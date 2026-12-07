/*
 * XREFs of ?IsPointerMessageTouchpad@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ApiSetEditionFindThreadPointerData
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::IsPointerMessageTouchpad(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        _DWORD *a3,
        unsigned __int16 a4)
{
  unsigned int IsTouchpad; // ebx
  __int64 v6; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 ThreadPointerData; // rax
  _QWORD v19[4]; // [rsp+20h] [rbp-30h] BYREF
  char v20; // [rsp+40h] [rbp-10h]
  PERESOURCE *v21; // [rsp+48h] [rbp-8h]

  IsTouchpad = 0;
  v6 = *((_QWORD *)a2 + 172);
  if ( (v6 & 0x2000) != 0 || (v6 & 0x2000000000LL) != 0 )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    v19[0] = 0LL;
    v21 = this + 4;
    v20 = 0;
    ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
    CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v19, v14, v15);
    ThreadPointerData = ApiSetEditionFindThreadPointerData((__int64)a2 + 1224, a4, v16, v17);
    if ( ThreadPointerData )
    {
      IsTouchpad = *(_DWORD *)(ThreadPointerData + 20) == 5;
    }
    goto LABEL_16;
  }
  if ( a3 == (_DWORD *)-1LL )
  {
    return 1;
  }
  if ( !*((_QWORD *)a2 + 82)
    && ((*((_QWORD *)a2 + 172) & 0x6000000LL) != 0 || (*(_BYTE *)(*((_QWORD *)a2 + 58) + 808LL) & 4) != 0)
    && a4 )
  {
    return IsTouchpad;
  }
  v19[0] = a3;
  v21 = this + 4;
  v20 = 0;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v19, v10, v11);
  if ( (a3[9] & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10599);
  }
  v12 = CTouchProcessor::ReferenceFrame((__int64)this, a3[7]);
  if ( !v12 )
  {
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v19);
    ExReleaseResourceAndLeaveCriticalRegion(*v21);
    return 0LL;
  }
  IsTouchpad = CPointerInfoNode::IsTouchpad((CPointerInfoNode *)(v12[30] + 520LL * (unsigned int)a3[8]));
  CTouchProcessor::UnreferenceFrame(this, (__int64)v12);
LABEL_16:
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v19);
  ExReleaseResourceAndLeaveCriticalRegion(*v21);
  return IsTouchpad;
}
