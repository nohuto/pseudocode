/*
 * XREFs of TS_RegisterAudioProtocolNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RpcClientProcessSessionId@@YAJPEAXPEAK1@Z
 *     ?TsSessionIdAddNotify@@YAJKKPEAPEAUAUDIOPROTOCOLNOTIFY@@@Z
 */

__int64 __fastcall TS_RegisterAudioProtocolNotification(void *a1, struct AUDIOPROTOCOLNOTIFY **a2)
{
  int v4; // edi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF
  struct AUDIOPROTOCOLNOTIFY *v9; // [rsp+48h] [rbp+20h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2416LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a2 = 0LL;
  v7 = 0;
  v8 = 0;
  v4 = RpcClientProcessSessionId(a1, &v7, &v8);
  if ( v4 < 0 )
  {
    v5 = 2423LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v9 = 0LL;
  v4 = TsSessionIdAddNotify(v8, v7, &v9);
  if ( v4 < 0 )
  {
    v5 = 2426LL;
    goto LABEL_5;
  }
  *a2 = v9;
  return 0LL;
}
