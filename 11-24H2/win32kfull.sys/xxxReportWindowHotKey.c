/*
 * XREFs of ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 * Callers:
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callees:
 *     ?Execute@ShellHangDetection@@YAXXZ
 *     ?GetDestination@CHILDHOTKEY@@QEBA?AUDestination@1@XZ
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     _PostMessage
 */

char __fastcall xxxReportWindowHotKey(__int64 a1, __int64 *a2, char a3)
{
  char v4; // si
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  char result; // al
  __int64 v11; // r8
  int v12; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v13; // [rsp+38h] [rbp-10h]

  v4 = a3 & 1;
  if ( *(_DWORD *)(a1 + 40) == -7 )
  {
    *(_DWORD *)(W32GetUserSessionState(a1) + 15060) = 0;
  }
  ShellHangDetection::Execute((ShellHangDetection *)a1, (__int64)a2);
  if ( *(_QWORD *)(W32GetUserSessionState(v7) + 15016) )
  {
    *(_QWORD *)(W32GetUserSessionState(v8) + 15016) = 0LL;
  }
  v9 = *(_QWORD *)(a1 + 56);
  if ( v9 == a1 + 56 )
  {
    PostMessage((struct tagWND *)a2, 0x112u, 61744LL, 0LL);
    LOBYTE(v11) = v4;
    return LastWokenThread::Set(a2[2], 1LL, v11);
  }
  else
  {
    result = CHILDHOTKEY::GetDestination(v9 - 32, (__int64)&v12);
    if ( v12 )
    {
      return xxxReportHotKeyToShell(
               v13,
               *(unsigned __int16 *)(a1 + 32) | (*(unsigned __int16 *)(a1 + 36) << 16),
               *(int *)(v9 - 12),
               *(_QWORD *)(v9 - 8),
               a3);
    }
  }
  return result;
}
