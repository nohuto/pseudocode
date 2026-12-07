/*
 * XREFs of ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ
 *     ?InitNew@CCDBurn@@UEAAJXZ
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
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
