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

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall xxxSendHelpMessage(int a1, int a2, int a3, __int64 a4, unsigned int a5)
{
  const struct tagTHREADINFO **v5; // rbx
  int MessagePos; // eax
  ULONG_PTR v8[4]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-18h]
  int v10; // [rsp+54h] [rbp-14h]

  v5 = *(const struct tagTHREADINFO ***)&a1;
  LODWORD(v8[0]) = 40;
  HIDWORD(v8[0]) = a2;
  v8[1] = (unsigned int)a3;
  v8[2] = a4;
  v8[3] = a5;
  MessagePos = GetMessagePos();
  v9 = (__int16)MessagePos;
  v10 = SHIWORD(MessagePos);
  return xxxSendTransformableMessage(v5, 83LL, 0LL, v8, 1);
}
