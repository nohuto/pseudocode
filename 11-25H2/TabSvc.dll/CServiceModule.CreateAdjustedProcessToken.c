/*
 * XREFs of ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WPP_SF_sd
 */

__int64 __fastcall CServiceModule::CreateAdjustedProcessToken(CServiceModule *this)
{
  unsigned int v1; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE *phNewToken; // rdi
  HANDLE v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  TOKEN_TYPE TokenType[2]; // [rsp+20h] [rbp-40h]
  DWORD TokenTypea; // [rsp+20h] [rbp-40h]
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
        TokenType[0] = GetLastError();
        WPP_SF_sd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0xEu,
          (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          "PENSERVICE_CServiceModule::CreateAdjustedProcessToken",
          *(_QWORD *)TokenType);
      }
      if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
      {
        v17 = "DuplicateTokenEx failed.";
        LODWORD(v15) = GetLastError();
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v6,
          byte_180042ED7,
          v7,
          v8,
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
      TokenTypea = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0xFu,
        (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
        "PENSERVICE_CServiceModule::CreateAdjustedProcessToken",
        TokenTypea);
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      v17 = "OpenProcessToken failed.";
      LODWORD(v15) = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        byte_180043CD9,
        v10,
        v11,
        (__int64)&v15,
        (const unsigned __int16 **)&v17);
    }
  }
  return v1;
}
