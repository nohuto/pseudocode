/*
 * XREFs of ?FindNodeForPointerPromotion@CTouchProcessor@@AEAAPEBUCPointerInfoNode@@PEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsPrimary@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ApiSetPointerPromotionGetCurrentPointerId
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

const struct CPointerInfoNode *__fastcall CTouchProcessor::FindNodeForPointerPromotion(
        CTouchProcessor *this,
        const struct CPointerInputFrame *a2)
{
  __int16 CurrentPointerId; // bp
  const struct CPointerInfoNode *v4; // rbx
  unsigned int i; // esi
  __int64 v6; // rax
  CPointerInfoNode *v7; // rcx

  CurrentPointerId = 0;
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced((__int64)this, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9524);
  }
  if ( *(_DWORD *)(*((_QWORD *)a2 + 32) + 24LL) != 7
    && ((*((_DWORD *)a2 + 57) & 4) != 0 || (CurrentPointerId = ApiSetPointerPromotionGetCurrentPointerId()) != 0) )
  {
    v4 = (const struct CPointerInfoNode *)*((_QWORD *)a2 + 30);
    for ( i = 0; ; ++i )
    {
      v6 = *((unsigned int *)a2 + 12);
      if ( i >= (unsigned int)v6 )
      {
        break;
      }
      if ( (unsigned __int64)v4 >= *((_QWORD *)a2 + 30) + 520 * v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9562);
      }
      if ( (unsigned int)CPointerInfoNode::IsValid(v4)
        && (*(_DWORD *)v4 & 0x1000) == 0
        && ((unsigned int)CPointerInfoNode::IsPrimary(v7) || CurrentPointerId == *((_WORD *)v4 + 86)) )
      {
        return v4;
      }
      v4 = (const struct CPointerInfoNode *)((char *)v4 + 520);
    }
  }
  return 0LL;
}
