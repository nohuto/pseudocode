/*
 * XREFs of xxxSendHelpMessage
 * Callers:
 *     xxxHelpLoop
 *     xxxMNKeyDown
 *     xxxRealDefWindowProc
 * Callees:
 *     _GetMessagePos
 *     xxxSendTransformableMessage
 */

__int64 __fastcall xxxSendHelpMessage(struct tagWND *a1, __int64 a2, int a3, __int64 a4, unsigned int a5)
{
  int MessagePos; // eax
  _DWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+50h] [rbp-18h]
  int v12; // [rsp+54h] [rbp-14h]

  v8[3] = 0;
  v8[0] = 40;
  v8[1] = a2;
  v8[2] = a3;
  v9 = a4;
  v10 = a5;
  MessagePos = GetMessagePos((__int64)a1, a2);
  v11 = (__int16)MessagePos;
  v12 = SHIWORD(MessagePos);
  return xxxSendTransformableMessage(a1, 0x53u, 0LL, (__int64)v8, 1);
}
