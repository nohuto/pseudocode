/*
 * XREFs of ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z
 * Callers:
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_SSSd
 *     WPP_SF_SSSdd
 */

int __fastcall CLockScreenApplicationManagerBase::_RegisterUnregisterApp(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        unsigned __int8 a5)
{
  int v7; // ebx
  int v8; // eax
  __int64 v9; // r8
  WPP_TRACE_CONTROL_BLOCK **v10; // rax
  const wchar_t *v11; // rax
  const wchar_t *v12; // r9
  const wchar_t *v13; // rax
  const wchar_t *v14; // r9

  v7 = a2;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, const wchar_t *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         0LL,
         a3,
         a4,
         a5);
  v9 = (unsigned int)v8;
  if ( v8 < 0 )
  {
    v10 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      if ( v7 == 1 )
      {
        v13 = (const wchar_t *)L"Tile";
      }
      else if ( v7 == 2 )
      {
        v13 = L"Badge";
      }
      else
      {
        v13 = L"Alarm";
        if ( v7 != 16 )
        {
          v13 = L"Unknown";
        }
      }
      v14 = L"unregister";
      if ( !a5 )
      {
        v14 = L"register";
      }
      LODWORD(v10) = WPP_SF_SSSdd(WPP_GLOBAL_Control->Logger, (__int64)L"register", v9, v14, v13, a3, a4, v9);
    }
  }
  else
  {
    v10 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      if ( v7 == 1 )
      {
        v11 = (const wchar_t *)L"Tile";
      }
      else if ( v7 == 2 )
      {
        v11 = L"Badge";
      }
      else
      {
        v11 = L"Alarm";
        if ( v7 != 16 )
        {
          v11 = L"Unknown";
        }
      }
      v12 = L"unregistered";
      if ( !a5 )
      {
        v12 = L"registered";
      }
      LODWORD(v10) = WPP_SF_SSSd(WPP_GLOBAL_Control->Logger, (__int64)L"registered", v9, v12, v11, a3, a4);
    }
  }
  return (int)v10;
}
