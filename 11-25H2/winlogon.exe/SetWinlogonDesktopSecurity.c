/*
 * XREFs of ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z
 * Callers:
 *     CreatePrimaryTerminal
 * Callees:
 *     CreateSecurityDescriptor
 *     DeleteSecurityDescriptor
 *     WPP_SF_d
 */

__int64 __fastcall SetWinlogonDesktopSecurity(HDESK hObj)
{
  DWORD v2; // ebx
  void *SecurityDescriptor; // rax
  void *v4; // rdi
  DWORD v5; // eax
  DWORD LastError; // eax
  PSID v8; // [rsp+28h] [rbp-30h] BYREF
  int v9; // [rsp+30h] [rbp-28h]
  char v10; // [rsp+34h] [rbp-24h]
  PSID v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+40h] [rbp-18h]
  char v13; // [rsp+44h] [rbp-14h]
  DWORD pSIRequested; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  pSIRequested = 0;
  v8 = g_pSidSystem;
  v9 = 983551;
  v10 = 0;
  v11 = g_pSidAdmin;
  v12 = 983104;
  v13 = 4;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v8, 2u);
  v4 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Du,
          (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
          LastError);
      }
    }
    DeleteSecurityDescriptor(v4);
  }
  else
  {
    v5 = GetLastError();
    v2 = v5;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        v5);
    }
  }
  return v2;
}
