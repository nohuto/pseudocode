/*
 * XREFs of ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14000DCC0
 * Callers:
 *     AddUserToWinsta @ 0x14000C0D0 (AddUserToWinsta.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140061190 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     DeleteSecurityDescriptor @ 0x14000DBE0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14000ECC0 (CreateSecurityDescriptor.c)
 */

__int64 __fastcall AceListSetWinstaSecurity(HWINSTA hObj, _QWORD *a2, int a3)
{
  DWORD v5; // ebx
  __int64 v6; // rdx
  void *SecurityDescriptor; // rax
  void *v8; // rdi
  DWORD v9; // eax
  DWORD LastError; // eax
  DWORD pSIRequested; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  pSIRequested = 0;
  if ( a3 )
    v6 = *((unsigned int *)a2 + 1);
  else
    v6 = *((unsigned int *)a2 + 2);
  SecurityDescriptor = (void *)CreateSecurityDescriptor(a2[2], v6);
  v8 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Au,
          (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
          LastError);
      }
    }
    DeleteSecurityDescriptor(v8);
  }
  else
  {
    v9 = GetLastError();
    v5 = v9;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        v9);
    }
  }
  return v5;
}
