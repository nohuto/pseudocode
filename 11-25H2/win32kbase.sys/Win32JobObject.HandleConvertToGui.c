/*
 * XREFs of ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 */

void __fastcall Win32JobObject::HandleConvertToGui(Win32JobObject *this, struct tagPROCESSINFO *a2)
{
  int ProcessEffectiveUILimits; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int16 v6; // si
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v9; // r8
  __int64 v10; // r9

  ProcessEffectiveUILimits = KfGetProcessEffectiveUILimits(*(_QWORD *)this);
  v6 = ProcessEffectiveUILimits;
  if ( ProcessEffectiveUILimits )
  {
    if ( !*(_QWORD *)W32GetUserSessionState(v5, v4) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7);
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions((__int64)this, v6, v9, v10);
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  }
}
