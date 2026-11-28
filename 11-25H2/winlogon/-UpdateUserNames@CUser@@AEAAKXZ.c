/*
 * XREFs of ?UpdateUserNames@CUser@@AEAAKXZ @ 0x140037704
 * Callers:
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14000CC18 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140057468 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 * Callees:
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x140004A74 (-GetFriendlyName@@YAPEAGXZ.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x140037600 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x14003DD84 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x14003FD2C (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ @ 0x1400977F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_N.c)
 */

__int64 __fastcall CUser::UpdateUserNames(CUser *this)
{
  void *v2; // rdi
  DWORD v3; // ebx
  DWORD LastError; // eax
  CUser *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // eax
  __int64 *v8; // rcx
  unsigned __int16 v9; // dx
  wchar_t *v10; // rax
  WCHAR *v11; // rdi
  WCHAR *v12; // rbx
  WCHAR *FriendlyName; // rax
  ULONG nSize[4]; // [rsp+20h] [rbp-268h] BYREF
  WCHAR NameBuffer[280]; // [rsp+30h] [rbp-258h] BYREF

  memset_0(NameBuffer, 0, 0x222uLL);
  v2 = (void *)*((_QWORD *)this + 17);
  v3 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
  {
    if ( !ImpersonateLoggedOnUser(v2) )
    {
      LastError = GetLastError();
      v3 = LastError;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 27;
LABEL_12:
        WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, LastError);
      }
    }
  }
  else if ( !ImpersonateLoggedOnUser(v2) )
  {
    LastError = GetLastError();
    v3 = LastError;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 29;
      goto LABEL_12;
    }
  }
  if ( !v3 )
  {
    nSize[0] = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
    {
      v7 = CUser::SetSamCompatibleUserName((HANDLE *)this, (const unsigned __int16 *)NameBuffer);
      v3 = v7;
      if ( v7 )
      {
        v8 = (__int64 *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_40;
        }
        v9 = 15;
      }
      else
      {
        v10 = wcschr((const wchar_t *)NameBuffer, 0x5Cu);
        if ( v10 )
        {
          v11 = NameBuffer;
          *v10 = 0;
          v12 = (WCHAR *)(v10 + 1);
        }
        else
        {
          v12 = NameBuffer;
          v11 = (WCHAR *)&pPassword;
        }
        FriendlyName = GetFriendlyName();
        if ( FriendlyName )
          *((_QWORD *)this + 14) = FriendlyName;
        v7 = CUser::SetUserName(this, (const unsigned __int16 *)v12);
        v3 = v7;
        if ( v7 )
        {
          v8 = (__int64 *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_40;
          }
          v9 = 16;
        }
        else
        {
          v7 = CUser::SetDomainName(this, (const unsigned __int16 *)v11);
          v3 = v7;
          if ( !v7 )
            goto LABEL_40;
          v8 = (__int64 *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_40;
          }
          v9 = 17;
        }
      }
    }
    else
    {
      v7 = GetLastError();
      v3 = v7;
      v8 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_40;
      }
      v9 = 14;
    }
    WPP_SF_d(v8[2], v9, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, v7);
LABEL_40:
    CUser::StopImpersonating((CUser *)v8);
  }
  return v3;
}
