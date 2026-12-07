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
  int v4; // eax
  unsigned int v5; // edi
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  struct AUDIOPROTOCOLNOTIFY *v11; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    v9 = 0;
    v10 = 0;
    v4 = RpcClientProcessSessionId(a1, &v9, &v10);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      v6 = TsSessionIdAddNotify(v10, v9, &v11);
      v7 = v6;
      if ( v6 >= 0 )
      {
        *a2 = v11;
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2481LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2478LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2471LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
