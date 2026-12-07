/*
 * XREFs of ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 * Callers:
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionIsHotKey
 * Callees:
 *     GetDesktopView
 *     WPP_RECORDER_AND_TRACE_SF_DDqq
 */

struct tagHOTKEY *__fastcall IsHotKey(__int64 a1, int a2)
{
  int v3; // r15d
  _BYTE *i; // rdi
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rcx
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  char v17; // bp
  char v18; // r14
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+20h] [rbp-78h]
  __int64 v23; // [rsp+28h] [rbp-70h]
  __int64 v24; // [rsp+30h] [rbp-68h]
  __int64 v25; // [rsp+38h] [rbp-60h]
  __int64 v26; // [rsp+60h] [rbp-38h] BYREF
  int v27; // [rsp+68h] [rbp-30h]
  __int64 v28; // [rsp+B0h] [rbp+18h]

  v3 = a1;
  for ( i = *(_BYTE **)(W32GetUserSessionState(a1) + 8LL * (a2 & 0x7F) + 13968); ; i = (_BYTE *)*((_QWORD *)i + 6) )
  {
    if ( !i )
    {
      return (struct tagHOTKEY *)i;
    }
    if ( *((unsigned __int16 *)i + 16) == v3
      && *((_DWORD *)i + 9) == a2
      && !_bittest16((const signed __int16 *)i + 17, 8u) )
    {
      break;
    }
  }
  v6 = *(_QWORD *)i;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)i + 536LL), 0, 0) & 0xC) != 0 )
  {
    return (struct tagHOTKEY *)i;
  }
  UserSessionState = W32GetUserSessionState(v6);
  if ( GetDesktopView(*(_QWORD *)(*(_QWORD *)i + 464LL), *(_QWORD *)(UserSessionState + 20328)) )
  {
    if ( (i[32] & 0xB) == 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v8) + 20064) )
      {
        if ( (unsigned int)(a2 - 173) > 6 && a2 != 7 )
        {
          v10 = W32GetUserSessionState(v9);
          if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                   (*(_QWORD *)(*(_QWORD *)i + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)i + 464LL) != 0LL),
                                   *(_QWORD *)(v10 + 20064),
                                   0LL) )
          {
            v12 = *(__int64 **)(W32GetUserSessionState(v11) + 20064);
            v13 = *((_DWORD *)v12 + 2);
            v28 = *v12;
            v14 = W32GetUserSessionState(v12);
            v15 = *(_QWORD *)i;
            v26 = v28;
            v16 = *(_QWORD *)(v14 + 20064);
            v27 = v13;
            LODWORD(v21) = 7;
            EtwTraceUIPIInputError(v15, 0LL, v16, (__int64)&v26, v21);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
              || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v17 = 0;
            }
            v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              W32GetUserSessionState(WPP_GLOBAL_Control);
              v20 = W32GetUserSessionState(v19);
              WPP_RECORDER_AND_TRACE_SF_DDqq(
                WPP_GLOBAL_Control->Logger,
                v17,
                v18,
                *(void **)(v20 + 56744),
                v22,
                v23,
                v24,
                v25);
            }
            return 0LL;
          }
        }
      }
    }
    return (struct tagHOTKEY *)i;
  }
  return 0LL;
}
