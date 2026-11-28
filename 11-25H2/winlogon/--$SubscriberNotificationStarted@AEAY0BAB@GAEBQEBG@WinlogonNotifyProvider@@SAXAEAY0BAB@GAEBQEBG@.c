/*
 * XREFs of ??$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@Z @ 0x14002D380
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x14002D5C4 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     atexit @ 0x140066184 (atexit.c)
 */

int __fastcall WinlogonNotifyProvider::SubscriberNotificationStarted<unsigned short (&)[257],unsigned short const * const &>(
        const BYTE *a1,
        const BYTE **a2)
{
  __int64 v4; // rax
  __int64 v5; // r10
  const BYTE *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  bool v9; // zf
  int v10; // ecx
  int v11; // eax
  BOOL fPending[2]; // [rsp+30h] [rbp-39h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-31h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-29h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-9h] BYREF
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+6Ch] [rbp+3h]
  void *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+78h] [rbp+Fh]
  int v22; // [rsp+7Ch] [rbp+13h]
  const BYTE *v23; // [rsp+80h] [rbp+17h]
  int v24; // [rsp+88h] [rbp+1Fh]
  int v25; // [rsp+8Ch] [rbp+23h]
  const BYTE *v26; // [rsp+90h] [rbp+27h]
  int v27; // [rsp+98h] [rbp+2Fh]
  int v28; // [rsp+9Ch] [rbp+33h]
  __int64 *v29; // [rsp+A0h] [rbp+37h]
  __int64 v30; // [rsp+A8h] [rbp+3Fh]

  Context = 0LL;
  fPending[0] = 0;
  if ( InitOnceBeginInitialize(&`WinlogonNotifyProvider::Instance'::`2'::wrapper, 0, fPending, &Context) && fPending[0] )
  {
    *(_QWORD *)&EventDescriptor.Id = &`WinlogonNotifyProvider::Instance'::`2'::wrapper;
    Context = &qword_1400E4F28;
    qword_1400E4F28 = (__int64)&WinlogonCoreProvider::`vftable';
    qword_1400E4F30 = 0LL;
    byte_1400E4F38 = 0;
    dword_1400E4F3C = 0;
    qword_1400E4F40 = (__int64)&`WinlogonNotifyProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&EventDescriptor);
  }
  LODWORD(v4) = (_DWORD)Context;
  v5 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v5 > 5u && (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0 )
  {
    v4 = *(_QWORD *)(v5 + 24) & 0x400000000000LL;
    if ( v4 == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a2;
      v29 = &v16;
      v7 = -1LL;
      v16 = 0x1000000LL;
      v30 = 8LL;
      if ( v6 )
      {
        v8 = -1LL;
        do
          v9 = *(_WORD *)&v6[2 * v8++ + 2] == 0;
        while ( !v9 );
        v10 = 2 * v8 + 2;
      }
      else
      {
        v6 = &pPassword;
        v10 = 2;
      }
      v26 = v6;
      v27 = v10;
      v28 = 0;
      if ( a1 )
      {
        do
          v9 = *(_WORD *)&a1[2 * v7++ + 2] == 0;
        while ( !v9 );
        v11 = 2 * v7 + 2;
      }
      else
      {
        a1 = &pPassword;
        v11 = 2;
      }
      v24 = v11;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = *(unsigned __int16 **)(v5 + 8);
      EventDescriptor.Keyword = 0x400000000000LL;
      v23 = a1;
      v25 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v18 = *UserData;
      v20 = &unk_1400CE168;
      v19 = 2;
      v21 = 76;
      v22 = 1;
      fPending[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v4) = EventWriteTransfer(
                      *(_QWORD *)(v5 + 32),
                      &EventDescriptor,
                      0LL,
                      0LL,
                      5u,
                      (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v4;
}
