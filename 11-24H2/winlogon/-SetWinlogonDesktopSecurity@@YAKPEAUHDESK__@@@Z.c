/*
 * XREFs of ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x14000CAD8
 * Callers:
 *     CreatePrimaryTerminal @ 0x140061470 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     DeleteSecurityDescriptor @ 0x14000DBE0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14000ECC0 (CreateSecurityDescriptor.c)
 */

__int64 __fastcall SetWinlogonDesktopSecurity(HDESK hObj)
{
  DWORD v2; // ebx
  void *v3; // rax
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
  v3 = (void *)CreateSecurityDescriptor(&v8, 2LL);
  v4 = v3;
  if ( v3 )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, v3) )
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
