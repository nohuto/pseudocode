/*
 * XREFs of ?CreateInputMessage@CMoveEvent@CMouseProcessor@@UEBAPEAUMouseInputMessage@2@_KAEAVCInputDest@@AEBUInputDeliveryContext@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MouseInputMessage@CMouseProcessor@@QEAA@_KAEBVCMouseEvent@1@AEAVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

struct CMouseProcessor::MouseInputMessage *__fastcall CMouseProcessor::CMoveEvent::CreateInputMessage(
        CMouseProcessor::CMoveEvent *this,
        __int64 a2,
        struct CInputDest *a3,
        const struct CMouseProcessor::InputDeliveryContext *a4)
{
  CMouseProcessor::MouseInputMessage *v8; // rax
  CMouseProcessor::MouseInputMessage *v9; // rbx

  v8 = (CMouseProcessor::MouseInputMessage *)Win32AllocPoolZInitImpl(256LL, 0x1A0uLL, 1347252848LL);
  v9 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  CMouseProcessor::MouseInputMessage::MouseInputMessage(v8, a2, this, a3, a4);
  *((_QWORD *)v9 + 49) = &CMouseProcessor::CMouseEvent::`vftable';
  *((_QWORD *)v9 + 50) = *((_QWORD *)this + 1);
  *((_DWORD *)v9 + 102) = *((_DWORD *)this + 4);
  *((_QWORD *)v9 + 49) = &CMouseProcessor::CMoveEvent::`vftable';
  *((_QWORD *)v9 + 50) = (char *)v9 + 176;
  return v9;
}
