/*
 * XREFs of ?SendInputStreamEndedMessage@CMouseProcessor@@AEBAXAEBVCMouseEvent@1@@Z
 * Callers:
 *     ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 */

void __fastcall CMouseProcessor::SendInputStreamEndedMessage(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2)
{
  int v2; // eax
  __int64 v3; // rax
  __int64 UserSessionState; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+2Ch] [rbp-1Ch]
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]

  v9 = 0;
  if ( *((_DWORD *)a2 + 4) == 3 )
  {
    v2 = *((_DWORD *)this + 1043);
  }
  else
  {
    v2 = *((_DWORD *)this + 1042);
  }
  v7 = 0;
  v8 = v2;
  v3 = *((_QWORD *)a2 + 1);
  v6 = 4;
  v5 = *(_QWORD *)(v3 + 8);
  UserSessionState = W32GetUserSessionState(v5, a2);
  InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 19, &v5, 0x18u);
}
