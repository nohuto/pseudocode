/*
 * XREFs of _lambda_8e519a2256dcdf5e4b624ad02749eac7_::operator()
 * Callers:
 *     _lambda_8e519a2256dcdf5e4b624ad02749eac7_::_lambda_invoker_cdecl_
 * Callees:
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     SkipWindowOnMonitor
 */

bool __fastcall lambda_8e519a2256dcdf5e4b624ad02749eac7_::operator()(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20072) )
  {
    UserSessionState = W32GetUserSessionState(v4);
    if ( IsWindowActivateable(*(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20072) + 152LL)) )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6) + 20072) + 152LL) + 40LL);
      if ( (*(_BYTE *)(v8 + 20) & 0x20) == 0 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 20072) + 152LL) + 40LL);
        if ( (*(_BYTE *)(v9 + 31) & 0x20) == 0 )
        {
          v10 = W32GetUserSessionState(v9);
          if ( !(unsigned int)SkipWindowOnMonitor(*(struct tagWND **)(*(_QWORD *)(v10 + 20072) + 152LL)) )
          {
            *((_QWORD *)&v12 + 1) = 4LL;
            *(_QWORD *)&v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11) + 20072) + 152LL);
            *a3 = v12;
          }
        }
      }
    }
  }
  return *(_QWORD *)a3 != 0LL;
}
