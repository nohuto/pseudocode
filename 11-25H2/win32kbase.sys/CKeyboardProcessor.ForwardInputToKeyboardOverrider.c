/*
 * XREFs of ?ForwardInputToKeyboardOverrider@CKeyboardProcessor@@SAX_NGGGPEAXKGPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callers:
 *     xxxKeyEventEx
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 *     ?CreateKeyboardInputMessage@CKeyboardProcessor@@CAX_NGGGPEAXK0G_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@PEAU_MIT_KEYBOARD_INPUT_MESSAGE@@@Z
 *     memset
 */

void __fastcall CKeyboardProcessor::ForwardInputToKeyboardOverrider(
        unsigned __int8 a1,
        __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        void *a5,
        unsigned int a6,
        unsigned __int16 a7,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a8)
{
  int v9; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  _DWORD v15[92]; // [rsp+60h] [rbp-178h] BYREF

  v9 = a1;
  memset(v15, 0, sizeof(v15));
  LOWORD(v15[88]) = a2;
  v15[89] = v9;
  LOWORD(v15[90]) = a3;
  v15[91] = a6;
  CKeyboardProcessor::CreateKeyboardInputMessage(
    v9,
    a2,
    a3,
    a4,
    a5,
    a6,
    0,
    a7,
    0,
    a8,
    (struct _MIT_KEYBOARD_INPUT_MESSAGE *)v15);
  UserSessionState = W32GetUserSessionState(v13, v12);
  InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 13, v15, 0x170u);
}
