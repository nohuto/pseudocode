/*
 * XREFs of ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x180262DF0
 * Callers:
 *     ?OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z @ 0x180262EF0 (-OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z @ 0x1802637E4 (-_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x180263878 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     McTemplateU0jqq_EventWriteTransfer @ 0x180263A2C (McTemplateU0jqq_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenCallBroker::EndCall(
        CLockScreenCallBroker *this,
        const struct _GUID *a2,
        struct _FILETIME a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  DWORD dwHighDateTime; // [rsp+54h] [rbp+1Ch]

  dwHighDateTime = a3.dwHighDateTime;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jqq_EventWriteTransfer(
      (_DWORD)this,
      (unsigned int)&LockScreenCallBroker_EndCall_Start,
      (_DWORD)a2,
      a3.dwHighDateTime,
      a3.dwLowDateTime);
  v6 = 0;
  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 24), a2) )
  {
    CLockScreenCallBroker::_SetDeferralTimer((CLockScreenCallBroker *)((char *)this - 24), a3);
    v7 = *((_QWORD *)this + 41);
    if ( v7 )
    {
      *((_BYTE *)this + 224) = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 48LL))(
             v7,
             a3.dwLowDateTime + ((unsigned __int64)dwHighDateTime << 32));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jqq_EventWriteTransfer(
      v7,
      (unsigned int)&LockScreenCallBroker_EndCall_Stop,
      (_DWORD)a2,
      dwHighDateTime,
      a3.dwLowDateTime);
  return v6;
}
