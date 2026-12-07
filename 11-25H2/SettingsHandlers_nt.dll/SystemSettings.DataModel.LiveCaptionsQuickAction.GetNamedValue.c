/*
 * XREFs of ?GetNamedValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::GetNamedValue(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3,
        __int64 a4)
{
  const unsigned __int16 *v7; // r8
  __int64 v8; // rdx
  const unsigned __int16 *v9; // r8
  __int64 v10; // r9
  int Boolean; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  unsigned int v18; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this, (__int64)a2, (__int64)a3, a4);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180371F10, v7) )
  {
    SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this, v8, (__int64)v9, v10);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248) == 0, a3);
    v12 = Boolean;
    if ( Boolean < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3334LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)Boolean);
      return v12;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180371EE8, v9) )
  {
    SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this, v14, v15, v16);
    v17 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3338LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v17);
      return v18;
    }
    return 0LL;
  }
  return 2147942487LL;
}
