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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const struct CPointerInfoNode *v8; // rbx
  unsigned int i; // esi
  __int64 v10; // rax
  CPointerInfoNode *v11; // rcx

  CurrentPointerId = 0;
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced((__int64)this, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9524);
  }
  if ( *(_DWORD *)(*((_QWORD *)a2 + 32) + 24LL) != 7
    && ((*((_DWORD *)a2 + 57) & 4) != 0
     || (CurrentPointerId = ApiSetPointerPromotionGetCurrentPointerId(v5, v4, v6, v7)) != 0) )
  {
    v8 = (const struct CPointerInfoNode *)*((_QWORD *)a2 + 30);
    for ( i = 0; ; ++i )
    {
      v10 = *((unsigned int *)a2 + 12);
      if ( i >= (unsigned int)v10 )
      {
        break;
      }
      if ( (unsigned __int64)v8 >= *((_QWORD *)a2 + 30) + 480 * v10 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9562);
      }
      if ( (unsigned int)CPointerInfoNode::IsValid(v8)
        && (*(_DWORD *)v8 & 0x1000) == 0
        && ((unsigned int)CPointerInfoNode::IsPrimary(v11) || CurrentPointerId == *((_WORD *)v8 + 86)) )
      {
        return v8;
      }
      v8 = (const struct CPointerInfoNode *)((char *)v8 + 480);
    }
  }
  return 0LL;
}
