/*
 * XREFs of ?CreateInputMessage@CButtonEvent@CMouseProcessor@@UEBAPEAUMouseInputMessage@2@_KAEAVCInputDest@@AEBUInputDeliveryContext@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ButtonInputMessage@CMouseProcessor@@QEAA@AEBVCButtonEvent@1@_KAEAVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

struct CMouseProcessor::MouseInputMessage *__fastcall CMouseProcessor::CButtonEvent::CreateInputMessage(
        CMouseProcessor::CButtonEvent *this,
        __int64 a2,
        struct CInputDest *a3,
        const struct CMouseProcessor::InputDeliveryContext *a4)
{
  CMouseProcessor::ButtonInputMessage *v8; // rcx
  struct CMouseProcessor::MouseInputMessage *result; // rax

  v8 = (CMouseProcessor::ButtonInputMessage *)Win32AllocPoolZInitImpl(256LL, 0x1B8uLL, 1347252848LL);
  result = 0LL;
  if ( v8 )
  {
    return CMouseProcessor::ButtonInputMessage::ButtonInputMessage(v8, this, a2, a3, a4);
  }
  return result;
}
