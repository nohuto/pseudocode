/*
 * XREFs of ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ
 * Callers:
 *     ?CDBurn_Erase@@YAJH@Z
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ
 */

__int64 __fastcall CCDBurn::_ShowWizardOnSeparateThread(CCDBurn *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  _InterlockedIncrement((volatile signed __int32 *)this + 32);
  if ( !SHCreateThread(CCDBurn::_WizardThreadWrapper, this, 8u, 0LL) )
  {
    CCDBurn::Release(this);
    return (unsigned int)-2147467259;
  }
  return v2;
}
