/*
 * XREFs of ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18025E1EC
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x18024F500 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x18025E320 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18001DA8C (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18001DBA8 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18012A2F0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1801624FC (SHPropertyBag_ReadBOOLDef.c)
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x180257C78 (-_GetBurnHR@CCDBurn@@AEAAJXZ.c)
 *     ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x18025C114 (-_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x18025CEA0 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x18025DC04 (-_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadProc(HANDLE *this)
{
  unsigned int v2; // edi
  int v3; // esi
  IPropertyBag *v4; // rcx
  HWND v5; // rcx
  IPropertyBag *v6; // rcx
  BOOL v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = -2147467259;
  v3 = 0;
  if ( (unsigned int)CCDBurn::_IsBurningNow() )
    goto LABEL_8;
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  if ( (unsigned int)CCDBurn::_EnterExclusiveBurning((CCDBurn *)this) )
  {
    CCDBurn::_RegisterAutoplayCanceller((CCDBurn *)this);
    v2 = CCDBurn::_ShowWizard((CCDBurn *)this);
    if ( (int)CCDBurn::_GetBurnHR((CCDBurn *)this) >= 0 )
    {
      v4 = (IPropertyBag *)this[86];
      v8 = 0;
      SHPropertyBag_ReadBOOLDef(v4, L"Auto Close Wizard", &v8, 0);
      if ( v8 )
        SHProcessMessagesUntilEvent(v5, 0LL, 0xBB8u);
    }
    CCDBurn::_UnregisterAutoplayCanceller((CCDBurn *)this);
    v3 = 1;
    ReleaseMutex(this[130]);
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v3 )
  {
LABEL_8:
    v6 = (IPropertyBag *)this[86];
    v8 = 0;
    SHPropertyBag_ReadBOOLDef(v6, L"FailSilently", &v8, 0);
    if ( !v8 )
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x3122, (LPCWSTR)0x3110, 0x30u);
  }
  return v2;
}
