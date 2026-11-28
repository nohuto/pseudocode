/*
 * XREFs of ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x18038E2F4
 * Callers:
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x18038C7E0 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z @ 0x18038E450 (-_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPAB.c)
 * Callees:
 *     WPP_SF_SSSd @ 0x18038F3A8 (WPP_SF_SSSd.c)
 *     WPP_SF_SSSdd @ 0x18038F4BC (WPP_SF_SSSdd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PVOID *__fastcall CLockScreenApplicationManagerBase::_RegisterUnregisterApp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5)
{
  char v5; // di
  int v7; // ebx
  int v8; // r8d
  PVOID *result; // rax
  const wchar_t *v10; // rax
  const wchar_t *v11; // rax

  v5 = a4;
  v7 = a2;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         0LL,
         a3,
         a4,
         a5);
  if ( v8 < 0 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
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
          v11 = (const wchar_t *)L"Unknown";
      }
      return (PVOID *)WPP_SF_SSSdd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)v11, a3, v5, v8);
    }
  }
  else
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      if ( v7 == 1 )
      {
        v10 = (const wchar_t *)L"Tile";
      }
      else if ( v7 == 2 )
      {
        v10 = L"Badge";
      }
      else
      {
        v10 = L"Alarm";
        if ( v7 != 16 )
          v10 = (const wchar_t *)L"Unknown";
      }
      return (PVOID *)WPP_SF_SSSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)v10, a3, v5);
    }
  }
  return result;
}
