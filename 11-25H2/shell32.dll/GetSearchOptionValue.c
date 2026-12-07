/*
 * XREFs of ?GetSearchOptionValue@@YAHK@Z
 * Callers:
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z
 *     CreateSearchOnAnyFolder
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionValue(unsigned int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int Value; // ebp
  unsigned int v4; // r14d
  PCWSTR *v5; // rdi
  _DWORD *v6; // r15
  int BoolValueFromHKCUHKLM; // eax

  v1 = 0;
  v2 = a1;
  if ( a1 < 6 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
    if ( Value != `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter )
    {
      v4 = 0;
      v5 = (PCWSTR *)&unk_180651ED8;
      v6 = `GetSearchOptionValue'::`2'::s_rgCachedValues;
      do
      {
        BoolValueFromHKCUHKLM = *(_DWORD *)v5;
        if ( !*((_DWORD *)v5 + 1) )
        {
          BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(*(v5 - 2), *(v5 - 1), BoolValueFromHKCUHKLM);
        }
        *v6 = BoolValueFromHKCUHKLM;
        ++v4;
        ++v6;
        v5 += 4;
      }
      while ( v4 < 6 );
      `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter = Value;
    }
    return (unsigned int)`GetSearchOptionValue'::`2'::s_rgCachedValues[v2];
  }
  return v1;
}
