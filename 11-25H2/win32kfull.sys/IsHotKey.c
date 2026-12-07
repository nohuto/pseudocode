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

struct tagHOTKEY *__fastcall IsHotKey(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v3; // r15d
  __int64 v4; // rdx
  _BYTE *i; // rdi
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 *v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  char v23; // bp
  char v24; // r14
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // [rsp+20h] [rbp-78h]
  __int64 v29; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+30h] [rbp-68h]
  __int64 v32; // [rsp+38h] [rbp-60h]
  __int64 v33; // [rsp+60h] [rbp-38h] BYREF
  int v34; // [rsp+68h] [rbp-30h]
  __int64 v35; // [rsp+B0h] [rbp+18h]

  v2 = a2;
  v3 = a1;
  for ( i = *(_BYTE **)(W32GetUserSessionState(a1, a2) + 8 * (a2 & 0x7F) + 13968); ; i = (_BYTE *)*((_QWORD *)i + 6) )
  {
    if ( !i )
    {
      return (struct tagHOTKEY *)i;
    }
    if ( *((unsigned __int16 *)i + 16) == v3
      && *((_DWORD *)i + 9) == v2
      && !_bittest16((const signed __int16 *)i + 17, 8u) )
    {
      break;
    }
  }
  v7 = *(_QWORD *)i;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)i + 536LL), 0, 0) & 0xC) != 0 )
  {
    return (struct tagHOTKEY *)i;
  }
  UserSessionState = W32GetUserSessionState(v7, v4);
  if ( GetDesktopView(*(_QWORD *)(*(_QWORD *)i + 464LL), *(_QWORD *)(UserSessionState + 20328)) )
  {
    if ( (i[32] & 0xB) == 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20064) )
      {
        if ( (unsigned int)(v2 - 173) > 6 && v2 != 7 )
        {
          v13 = W32GetUserSessionState(v12, v11);
          if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                   (*(_QWORD *)(*(_QWORD *)i + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)i + 464LL) != 0LL),
                                   *(_QWORD *)(v13 + 20064),
                                   0LL) )
          {
            v16 = *(__int64 **)(W32GetUserSessionState(v15, v14) + 20064);
            v17 = *((_DWORD *)v16 + 2);
            v35 = *v16;
            v19 = W32GetUserSessionState(v16, v18);
            v20 = *(_QWORD *)i;
            v33 = v35;
            v21 = *(_QWORD *)(v19 + 20064);
            v34 = v17;
            LODWORD(v28) = 7;
            EtwTraceUIPIInputError(v20, 0LL, v21, (__int64)&v33, v28);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
              || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v23 = 0;
            }
            v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              W32GetUserSessionState(WPP_GLOBAL_Control, v22);
              v27 = W32GetUserSessionState(v26, v25);
              WPP_RECORDER_AND_TRACE_SF_DDqq(
                WPP_GLOBAL_Control->Logger,
                v23,
                v24,
                *(void **)(v27 + 56744),
                v29,
                v30,
                v31,
                v32);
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
