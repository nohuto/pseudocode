/*
 * XREFs of ApiSetEditionPostInputMessage
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionPostInputMessage
 */

__int64 __fastcall ApiSetEditionPostInputMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 *a10,
        __int64 a11)
{
  unsigned int v12; // esi
  unsigned int v15; // ebx
  int (*v16)(void); // rax
  __int64 v18; // [rsp+60h] [rbp-18h] BYREF

  v12 = a3;
  v15 = 0;
  v16 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4864LL);
  if ( v16 && v16() >= 0 )
  {
    v18 = 0LL;
    if ( a10 )
    {
      v18 = *a10;
    }
    return (unsigned int)EditionPostInputMessage(
                           a1,
                           a2,
                           v12,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8,
                           a9,
                           (unsigned __int64)&v18 & -(__int64)(a10 != 0LL),
                           a11);
  }
  return v15;
}
