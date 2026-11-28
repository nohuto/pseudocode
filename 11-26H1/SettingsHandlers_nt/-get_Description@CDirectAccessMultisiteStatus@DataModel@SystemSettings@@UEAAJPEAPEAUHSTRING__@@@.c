/*
 * XREFs of ?get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B3B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B579C (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::get_Description(
        SystemSettings::DataModel::CDirectAccessMultisiteStatus *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  int v4; // ebx
  const wchar_t *v5; // rcx

  *a2 = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  v4 = dword_1803A59D8;
  if ( dword_1803A59D8 != 2 )
  {
    SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
    if ( v4 != 1 || HIBYTE(word_1803A59E4) )
    {
      if ( dword_1803A59E0 )
      {
        if ( dword_1803A59E0 == 1 )
        {
          v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideNotAllowed";
          return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v5, a2, v3);
        }
        if ( dword_1803A59E0 == 2 )
        {
          v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideAllowed";
          return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v5, a2, v3);
        }
      }
    }
    else if ( dword_1803A59E0 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNoConnection";
      return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v5, a2, v3);
    }
    v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNotConfigured";
    return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v5, a2, v3);
  }
  v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusConnectedLocally";
  return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v5, a2, v3);
}
