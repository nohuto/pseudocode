/*
 * XREFs of ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x1400405EC
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140003410 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x1400044C0 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 */

__int64 __fastcall CUser::UpdateUserEnvironment(CUser *this, PWSTR *a2)
{
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // r8
  CUser *v6; // rcx
  unsigned __int16 v7; // dx
  const unsigned __int16 *v8; // r8
  const char *v9; // r9

  v4 = 0;
  v5 = *(const unsigned __int16 **)(*((_QWORD *)this + 30) + 144LL);
  if ( !v5 || SetUserEnvironmentVariable(a2, (const WCHAR *)L"UserInitLogonServer", v5) )
  {
    v8 = *(const unsigned __int16 **)(*((_QWORD *)this + 30) + 64LL);
    if ( !v8 || SetUserEnvironmentVariable(a2, (const WCHAR *)L"UserInitLogonScript", v8) )
    {
      v9 = (const char *)*((_QWORD *)this + 33);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x43u,
            (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
            v9);
        }
        if ( !SetUserEnvironmentVariable(
                a2,
                (const WCHAR *)L"UserInitMprLogonScript",
                *((const unsigned __int16 **)this + 33)) )
        {
          v4 = 14;
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 68;
            goto LABEL_23;
          }
        }
      }
    }
    else
    {
      v4 = 14;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 66;
        goto LABEL_23;
      }
    }
  }
  else
  {
    v4 = 14;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 65;
LABEL_23:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, 14);
    }
  }
  return v4;
}
