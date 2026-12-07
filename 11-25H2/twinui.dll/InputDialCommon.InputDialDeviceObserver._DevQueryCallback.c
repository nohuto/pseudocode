/*
 * XREFs of ?_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 * Callers:
 *     ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall InputDialCommon::InputDialDeviceObserver::_DevQueryCallback(
        InputDialCommon::InputDialDeviceObserver *this,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a2)
{
  __int64 v4; // rdx

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      if ( ++*(_DWORD *)this != 1 )
      {
        return;
      }
      InputDial::InputDialTraceProvider::Info(
        "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
        "na",
        415,
        "_DevQueryCallback: DevQueryResultAdd _cDevice=%d",
        1);
      LOBYTE(v4) = 1;
      goto LABEL_11;
    }
    if ( *(_DWORD *)a2 == 3 && (*(_DWORD *)this)-- == 1 )
    {
      InputDial::InputDialTraceProvider::Info(
        "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
        "na",
        422,
        "_DevQueryCallback: DevQueryResultRemove _cDevice=%d",
        0);
LABEL_10:
      v4 = 0LL;
LABEL_11:
      (***((void (__fastcall ****)(_QWORD, __int64))this + 2))(*((_QWORD *)this + 2), v4);
    }
  }
  else if ( *((_DWORD *)a2 + 2) == 1 )
  {
    InputDial::InputDialTraceProvider::Info(
      "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
      "na",
      429,
      "_DevQueryCallback: DevQueryResultStateChange _cDevice=%d",
      *(_DWORD *)this);
    if ( !*(_DWORD *)this )
    {
      goto LABEL_10;
    }
  }
}
