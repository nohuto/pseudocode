/*
 * XREFs of ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1802E7BF4
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x1802E75A0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--InternalR.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1802EAD58 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1802EB174 (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1802EB328 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z @ 0x1802EB5A8 (-GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1802EB658 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1802EBAC8 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1802EBD44 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall AccountsSettingsController::_RetrieveAppAccountSettings(
        AccountsSettingsController *this,
        __int64 a2,
        __int64 a3)
{
  int AccountProviders; // ebx
  struct AppInfo *v5; // rcx
  struct AppInfo *v6; // rcx
  char v7; // al
  struct AppInfo *v8; // rcx
  HWND v10[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Accounts_LoadAppWidgets_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  AccountProviders = 0;
  if ( *((_BYTE *)this + 232) )
  {
LABEL_17:
    if ( *((_BYTE *)this + 232) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 208);
      *((_QWORD *)this + 27) = -1LL;
      *((_QWORD *)this + 28) = -1LL;
      AccountProviders = CSettingsWidgetFactory::GetAccountProviders(
                           *((struct AppInfo **)this + 8),
                           (struct CSettingsWidget ***)this + 20,
                           (unsigned int *)this + 42,
                           (unsigned __int16 **)this + 26);
    }
    if ( AccountProviders >= 0 )
      goto LABEL_22;
    goto LABEL_20;
  }
  v5 = (struct AppInfo *)*((_QWORD *)this + 8);
  v10[0] = 0LL;
  AccountProviders = CSettingsWidgetFactory::CacheAccountsMetaData(v5, v10);
  if ( AccountProviders >= 0 )
  {
    if ( v10[0] )
      goto LABEL_17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 208);
    *((_QWORD *)this + 27) = -1LL;
    *((_QWORD *)this + 28) = -1LL;
    AccountProviders = CSettingsWidgetFactory::GetAccounts(
                         *((struct AppInfo **)this + 8),
                         (struct CSettingsWidget ***)this + 20,
                         (unsigned int *)this + 42,
                         (unsigned __int16 **)this + 26);
    if ( AccountProviders >= 0 )
    {
      AccountProviders = CSettingsWidgetFactory::GetCredentials(
                           *((struct AppInfo **)this + 8),
                           (struct CSettingsWidget ***)this + 22,
                           (unsigned int *)this + 46);
      if ( AccountProviders >= 0 )
      {
        v6 = (struct AppInfo *)*((_QWORD *)this + 8);
        LODWORD(v10[0]) = 0;
        if ( (int)CSettingsWidgetFactory::GetAccountProvidersSize(v6, (unsigned int *)v10) < 0 )
          goto LABEL_17;
        if ( *((_DWORD *)this + 42) || *((_DWORD *)this + 46) )
        {
          if ( LODWORD(v10[0]) )
          {
            v7 = 1;
LABEL_16:
            v8 = (struct AppInfo *)*((_QWORD *)this + 8);
            *((_BYTE *)this + 156) = v7;
            CSettingsWidgetFactory::GetAccountCommands(
              v8,
              (struct CSettingsWidget ***)this + 24,
              (unsigned int *)this + 50);
            goto LABEL_17;
          }
        }
        else if ( LODWORD(v10[0]) )
        {
          *((_BYTE *)this + 156) = 0;
          *((_BYTE *)this + 232) = 1;
          CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 20, (unsigned int *)this + 42);
          CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 22, (unsigned int *)this + 46);
          goto LABEL_17;
        }
        v7 = 0;
        goto LABEL_16;
      }
    }
  }
LABEL_20:
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 20, (unsigned int *)this + 42);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 22, (unsigned int *)this + 46);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 24, (unsigned int *)this + 50);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    return (unsigned int)AccountProviders;
  McTemplateU0q_EventWriteTransfer(
    (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
    (__int64)&Accounts_LoadAppWidgets_FailureInfo,
    (unsigned int)AccountProviders);
LABEL_22:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Accounts_LoadAppWidgets_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return (unsigned int)AccountProviders;
}
