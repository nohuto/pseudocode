/*
 * XREFs of ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     WPP_SF_d
 */

BOOLEAN __fastcall MprIsProtectedUser(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  CUser *v2; // rcx
  int v3; // eax
  NTSTATUS IsProtectedUser; // eax
  CUser *v5; // rcx
  BOOLEAN ProtectedUser; // [rsp+38h] [rbp+10h] BYREF

  ProtectedUser = 0;
  if ( a2 )
  {
    v2 = (CUser *)*((_QWORD *)a1 + 5);
  }
  else
  {
    v2 = (CUser *)*((_QWORD *)a1 + 4);
  }
  if ( v2 )
  {
    v3 = CUser::ImpersonateUser(v2, 0);
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x29u,
          (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids,
          v3);
      }
    }
    else
    {
      IsProtectedUser = SeciIsProtectedUser(&ProtectedUser);
      if ( IsProtectedUser < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Au,
            (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids,
            IsProtectedUser);
        }
      }
      CUser::StopImpersonating(v5);
    }
  }
  return ProtectedUser;
}
