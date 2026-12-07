/*
 * XREFs of ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 * Callers:
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ
 *     ?_IsBurningNow@CCDBurn@@CAHXZ
 *     ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ
 *     ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 *     SHPropertyBag_ReadBOOLDef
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
  {
    goto LABEL_8;
  }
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
      {
        SHProcessMessagesUntilEvent(v5, 0LL, 0xBB8u);
      }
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
    {
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x3122, (LPCWSTR)0x3110, 0x30u);
    }
  }
  return v2;
}
