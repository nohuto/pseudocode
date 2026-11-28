/*
 * XREFs of WfpAleCreateTokenFromLogonId @ 0x1401158DC
 * Callers:
 *     WfpAlepSetSecurity @ 0x140162868 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAlepCreateTokenFromLogonId @ 0x140115944 (WfpAlepCreateTokenFromLogonId.c)
 */

__int64 __fastcall WfpAleCreateTokenFromLogonId(__int64 a1, _QWORD *a2)
{
  __int64 TokenFromLogonId; // rbx
  _QWORD v6[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h]
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  if ( (PEPROCESS)PsGetCurrentProcess(a1) == systemProcess )
  {
    TokenFromLogonId = WfpAlepCreateTokenFromLogonId(a1, a2);
  }
  else
  {
    v6[0] = 0LL;
    v6[1] = a1;
    v7 = 0LL;
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    NetioInsertWorkQueue(&tokenCreationWorkQueue, v6);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    TokenFromLogonId = *((_QWORD *)&v7 + 1);
    if ( *((_QWORD *)&v7 + 1) )
      goto LABEL_5;
    *a2 = v7;
  }
  if ( TokenFromLogonId )
LABEL_5:
    WfpReportError(TokenFromLogonId, (int)"WfpAleCreateTokenFromLogonId");
  return TokenFromLogonId;
}
