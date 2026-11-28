/*
 * XREFs of ?GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800ECC60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800EE708 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 *     ?_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@XZ @ 0x1800EEB78 (-_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AE.c)
 *     ?_GetLunarCalendarLanguageTypeFromPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@PEAE@Z @ 0x1800EEC44 (-_GetLunarCalendarLanguageTypeFromPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::GetValue(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        struct IInspectable **a2)
{
  int LunarCalendarLanguageTypeFromPolicy; // eax
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(string) = 0;
  LunarCalendarLanguageTypeFromPolicy = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_GetLunarCalendarLanguageTypeFromPolicy(
                                          this,
                                          &string);
  if ( (_BYTE)string != 1 )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CLunarCalendarLanguageSetting *, SystemSettings::DataModel::CLunarCalendarLanguageSetting *))(*(_QWORD *)this + 288LL))(
      this,
      this);
    if ( *((_DWORD *)this + 76) )
      goto LABEL_5;
    LunarCalendarLanguageTypeFromPolicy = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_GetDefaultLunarCalendarLanguageType(this);
  }
  *((_DWORD *)this + 76) = LunarCalendarLanguageTypeFromPolicy;
LABEL_5:
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_ConvertLunarCalendarLanguageTypeStringToResourceStringId(
         v5,
         *((const unsigned __int16 **)this + *((int *)this + 76) + 27),
         &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_11;
    }
    v8 = 496LL;
  }
  else
  {
    v8 = 495LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
    (const char *)(unsigned int)v6);
LABEL_11:
  WindowsDeleteString(string);
  return v7;
}
