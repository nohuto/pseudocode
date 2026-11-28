/*
 * XREFs of ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x18001D924
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800254E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180001C30 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800109B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     WPP_SF_sd @ 0x180031548 (WPP_SF_sd.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 */

__int64 __fastcall CServiceModule::CreateAdjustedProcessToken(CServiceModule *this)
{
  unsigned int v1; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE *phNewToken; // rdi
  HANDLE v5; // rcx
  char LastError; // al
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-28h] BYREF
  const char *v17; // [rsp+40h] [rbp-20h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  TokenHandle = 0LL;
  NewState = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x1ABu, &TokenHandle) )
  {
    phNewToken = (HANDLE *)((char *)this + 64);
    if ( DuplicateTokenEx(TokenHandle, 0x1ABu, 0LL, SecurityImpersonation, TokenPrimary, phNewToken) )
    {
      v5 = *phNewToken;
      v15 = 7LL;
      NewState.Privileges[0].Luid = (LUID)7LL;
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Attributes = 2;
      AdjustTokenPrivileges(v5, 0, &NewState, 0, 0LL, 0LL);
      v1 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
      {
        LastError = GetLastError();
        WPP_SF_sd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          14,
          (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::CreateAdjustedProcessToken",
          LastError);
      }
      if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
      {
        v17 = "DuplicateTokenEx failed.";
        LODWORD(v15) = GetLastError();
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          byte_180042ED7,
          v8,
          v9,
          (__int64)&v15,
          (const unsigned __int16 **)&v17);
      }
    }
    SH<void *,SH_HANDLE>::Reset(&TokenHandle);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      v10 = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        15,
        (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::CreateAdjustedProcessToken",
        v10);
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      v17 = "OpenProcessToken failed.";
      LODWORD(v15) = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v11,
        byte_180043CD9,
        v12,
        v13,
        (__int64)&v15,
        (const unsigned __int16 **)&v17);
    }
  }
  return v1;
}
