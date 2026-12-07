/*
 * XREFs of ??$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBGAEAI@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

int __fastcall WinlogonNotifyProvider::SubscriberNotificationComplete<unsigned short (&)[257],unsigned short const * const &,unsigned int &>(
        const BYTE *a1,
        const BYTE **a2,
        _DWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // r10
  const BYTE *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  int v12; // ecx
  int v13; // eax
  BOOL fPending; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v16[3]; // [rsp+34h] [rbp-55h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-41h] BYREF
  __int64 v19; // [rsp+58h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-29h] BYREF
  void *v21; // [rsp+70h] [rbp-19h]
  int v22; // [rsp+78h] [rbp-11h]
  int v23; // [rsp+7Ch] [rbp-Dh]
  const BYTE *v24; // [rsp+80h] [rbp-9h]
  int v25; // [rsp+88h] [rbp-1h]
  int v26; // [rsp+8Ch] [rbp+3h]
  const BYTE *v27; // [rsp+90h] [rbp+7h]
  int v28; // [rsp+98h] [rbp+Fh]
  int v29; // [rsp+9Ch] [rbp+13h]
  _DWORD *v30; // [rsp+A0h] [rbp+17h]
  __int64 v31; // [rsp+A8h] [rbp+1Fh]
  __int64 *v32; // [rsp+B0h] [rbp+27h]
  __int64 v33; // [rsp+B8h] [rbp+2Fh]

  Context = 0LL;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`WinlogonNotifyProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    *(_QWORD *)&EventDescriptor.Id = &`WinlogonNotifyProvider::Instance'::`2'::wrapper;
    Context = &qword_1400E4EC0;
    qword_1400E4EC0 = (__int64)&WinlogonCoreProvider::`vftable';
    qword_1400E4EC8 = 0LL;
    byte_1400E4ED0 = 0;
    dword_1400E4ED4 = 0;
    qword_1400E4ED8 = (__int64)&`WinlogonNotifyProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&EventDescriptor);
  }
  LODWORD(v6) = (_DWORD)Context;
  v7 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v7 > 5u && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0 )
  {
    v6 = *(_QWORD *)(v7 + 24) & 0x400000000000LL;
    if ( v6 == *(_QWORD *)(v7 + 24) )
    {
      v8 = *a2;
      v16[0] = *a3;
      v32 = &v19;
      v30 = v16;
      v9 = -1LL;
      v19 = 0x1000000LL;
      v33 = 8LL;
      v31 = 4LL;
      if ( v8 )
      {
        v10 = -1LL;
        do
        {
          v11 = *(_WORD *)&v8[2 * v10++ + 2] == 0;
        }
        while ( !v11 );
        v12 = 2 * v10 + 2;
      }
      else
      {
        v8 = &pPassword;
        v12 = 2;
      }
      v27 = v8;
      v28 = v12;
      v29 = 0;
      if ( a1 )
      {
        do
        {
          v11 = *(_WORD *)&a1[2 * v9++ + 2] == 0;
        }
        while ( !v11 );
        v13 = 2 * v9 + 2;
      }
      else
      {
        a1 = &pPassword;
        v13 = 2;
      }
      v25 = v13;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = *(_QWORD *)(v7 + 8);
      EventDescriptor.Keyword = 0x400000000000LL;
      v24 = a1;
      v26 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v21 = &unk_1400CE0CC;
      UserData.Reserved = 2;
      v22 = 88;
      v23 = 1;
      v16[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v6) = EventWriteTransfer(*(_QWORD *)(v7 + 32), &EventDescriptor, 0LL, 0LL, 6u, &UserData);
    }
  }
  return v6;
}
