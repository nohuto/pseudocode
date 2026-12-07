/*
 * XREFs of ?rimInvalidateInputs@@YAXPEAURIMDEV@@@Z
 * Callers:
 *     RIMSetDeviceInputMode
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 *     RIMSuppressAllActiveContacts
 */

void __fastcall rimInvalidateInputs(struct RIMDEV *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 UserSessionState; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *((_QWORD *)a1 + 40);
  if ( (*((_DWORD *)a1 + 46) & 0x80u) != 0 )
  {
    RIMSuppressAllActiveContacts(*((struct RawInputManagerObject **)a1 + 40), *((_QWORD *)a1 + 60), 0x400u);
  }
  if ( (*((_DWORD *)a1 + 42) & 0x10000) != 0 )
  {
    v6[0] = *(_QWORD *)(v4 + 72);
    v6[1] = *((_QWORD *)a1 + 2);
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 9, v6, 0x10u);
  }
}
