/*
 * XREFs of ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     WPP_SF_d
 */

void __fastcall CUser::UpdateProfileFromLsaLogonSession(_LUID *this)
{
  NTSTATUS LogonSessionData; // eax
  PSECURITY_LOGON_SESSION_DATA v3; // rcx
  LARGE_INTEGER PasswordMustChange; // rdx
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+30h] [rbp+8h] BYREF

  ppLogonSessionData = 0LL;
  LogonSessionData = LsaGetLogonSessionData(this + 16, &ppLogonSessionData);
  if ( LogonSessionData < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0x72u,
        (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
        LogonSessionData);
    }
  }
  else
  {
    v3 = ppLogonSessionData;
    PasswordMustChange = ppLogonSessionData->PasswordMustChange;
    if ( PasswordMustChange.QuadPart )
    {
      *(LARGE_INTEGER *)(*(_QWORD *)&this[30] + 48LL) = PasswordMustChange;
      *(_QWORD *)(*(_QWORD *)&this[30] + 32LL) = ppLogonSessionData->PasswordLastSet.QuadPart;
      *(_QWORD *)(*(_QWORD *)&this[30] + 40LL) = ppLogonSessionData->PasswordCanChange.QuadPart;
      v3 = ppLogonSessionData;
    }
    LsaFreeReturnBuffer(v3);
  }
}
