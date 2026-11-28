/*
 * XREFs of ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14000580C
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140004B60 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005AC8 (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002CA60 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140045400 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006DE48 (-WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140099D44 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140008630 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

__int64 __fastcall CSession::TerminateAtJob(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  DWORD v3; // esi
  DWORD LastError; // eax
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 49;
  v3 = 0;
  AcquireSRWLockExclusive(this + 49);
  v6 = v1;
  if ( this[21].Ptr )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_f736d656469236756c15358f2086e881_Traceguids);
    }
    if ( !TerminateJobObject(this[21].Ptr, 0x42Bu) )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_f736d656469236756c15358f2086e881_Traceguids, LastError);
      }
    }
    CloseHandle(this[21].Ptr);
    this[21].Ptr = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v6);
  return v3;
}
