/*
 * XREFs of ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801958F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18006CC30 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18010EE78 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeAction::GetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Boolean; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  SystemSettings::Personalization::ThemeHelper *v13; // rcx
  int CurrentThemeId; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+18h] BYREF
  int v17; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031D1B8, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
    if ( Boolean < 0 )
    {
      v8 = 201LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
  {
    Boolean = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ThemeAction *, struct IInspectable **))(*(_QWORD *)this + 224LL))(
                this,
                a3);
    if ( Boolean < 0 )
    {
      v8 = 205LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031D1D0, v10) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 280), a3);
    if ( Boolean < 0 )
    {
      v8 = 209LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031D1F0, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 281), a3);
    if ( Boolean < 0 )
    {
      v8 = 213LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031D210, v12) )
  {
    v16 = 0;
    v17 = -1;
    CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(v13, &v16);
    Boolean = CurrentThemeId;
    if ( CurrentThemeId )
    {
      if ( (int)(CurrentThemeId + 0x80000000) >= 0 && CurrentThemeId != -2147483638 )
      {
        v8 = 227LL;
        goto LABEL_4;
      }
    }
    else
    {
      Boolean = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ThemeAction *, _QWORD, int *))(*(_QWORD *)this + 232LL))(
                  this,
                  (unsigned int)v16,
                  &v17);
      if ( Boolean < 0 )
      {
        v8 = 222LL;
        goto LABEL_4;
      }
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateInt32(v17, a3);
    if ( Boolean < 0 )
    {
      v8 = 230LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
