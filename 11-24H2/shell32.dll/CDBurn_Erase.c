/*
 * XREFs of ?CDBurn_Erase@@YAJH@Z
 * Callers:
 *     SHELL32_CDBurn_Erase
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z
 *     ?InitNew@CCDBurn@@UEAAJXZ
 *     ?Release@CCDBurn@@UEAAKXZ
 */

__int64 __fastcall CDBurn_Erase(unsigned int a1)
{
  CCDBurn *v2; // rax
  CCDBurn *v3; // rax
  CCDBurn *v4; // rdi
  const struct _GUID *v5; // rdx
  int inited; // ebx

  v2 = (CCDBurn *)operator new(0x420uLL);
  if ( v2 && (v3 = CCDBurn::CCDBurn(v2), (v4 = v3) != 0LL) )
  {
    inited = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)v3 + 80), a1);
    if ( inited >= 0 )
    {
      inited = CCDBurn::InitNew((IUnknown **)v4 + 9, v5);
      if ( inited >= 0 )
      {
        PSPropertyBag_WriteBOOL(*((IPropertyBag **)v4 + 86), L"Erase", 1);
        PSPropertyBag_WriteBOOL(*((IPropertyBag **)v4 + 86), L"FailSilently", 0);
        inited = CCDBurn::_ShowWizardOnSeparateThread(v4);
      }
    }
    CCDBurn::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
