/*
 * XREFs of WindowMargins::_anonymous_namespace_::GetWindowMargins
 * Callers:
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     _anonymous_namespace_::xxxNormalizeRect_0
 * Callees:
 *     _GetProp
 *     _IsTopLevelWindow
 *     GetWindowDpiLastNotify
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 */

__int64 __fastcall WindowMargins::_anonymous_namespace_::GetWindowMargins(const struct tagWND *a1, INT a2)
{
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 Prop; // r10
  __int64 v8; // rdx
  unsigned int v9; // ecx
  INT WindowDpiLastNotify; // r9d
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  if ( !IsTopLevelWindow((__int64)a1) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v4);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 43448), 1u);
  if ( !Prop )
  {
    return 0LL;
  }
  v8 = *((_QWORD *)a1 + 5);
  v9 = *(_DWORD *)(v8 + 288);
  WindowDpiLastNotify = (v9 >> 8) & 0x1FF;
  if ( !WindowDpiLastNotify )
  {
    if ( (*(_BYTE *)(v8 + 233) & 4) == 0 )
    {
      goto LABEL_11;
    }
    if ( a2 )
    {
      WindowDpiLastNotify = a2;
      return *WindowMargins::CWindowMarginProp::CalculateWindowMargins(Prop, &v13, a1, WindowDpiLastNotify, 0);
    }
    v11 = v9 & 0xF;
    if ( v11 != 3 )
    {
      if ( (*(_DWORD *)(v8 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
        return *WindowMargins::CWindowMarginProp::CalculateWindowMargins(Prop, &v13, a1, WindowDpiLastNotify, 0);
      }
      if ( !v11 )
      {
        v12 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL);
        if ( v12 )
        {
          if ( (*(_DWORD *)(**(_QWORD **)(v12 + 8) + 64LL) & 1) != 0 )
          {
            WindowDpiLastNotify = 96;
            return *WindowMargins::CWindowMarginProp::CalculateWindowMargins(Prop, &v13, a1, WindowDpiLastNotify, 0);
          }
        }
      }
LABEL_11:
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
  }
  return *WindowMargins::CWindowMarginProp::CalculateWindowMargins(Prop, &v13, a1, WindowDpiLastNotify, 0);
}
