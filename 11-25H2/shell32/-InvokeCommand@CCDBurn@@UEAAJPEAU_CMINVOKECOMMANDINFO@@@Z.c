/*
 * XREFs of ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18024DC50
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180228994 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x18024D9A0 (-InitNew@CCDBurn@@UEAAJXZ.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x1802515E4 (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x180259998 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::InvokeCommand(CCDBurn *this, struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  result = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_180652040, &v6);
  if ( (int)result >= 0 )
  {
    if ( v6 == 1 )
    {
      result = CCDBurn::InitNew((IUnknown **)this + 6, v5);
      if ( (int)result >= 0 )
      {
        if ( CCDBurn::s_hwndWiz )
        {
          SetForegroundWindow(CCDBurn::s_hwndWiz);
          return 0LL;
        }
        else
        {
          PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 83), L"Erase", 0);
          PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 83), L"FailSilently", 0);
          return CCDBurn::_ShowWizardOnSeparateThread((CCDBurn *)((char *)this - 24));
        }
      }
    }
    else if ( v6 == 2 )
    {
      return CCDBurn::_CleanUp((CCDBurn *)((char *)this - 24), a2, 1);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
