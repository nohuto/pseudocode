/*
 * XREFs of ?get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B3C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCurrentSiteAvailable@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800B3B20 (-_IsCurrentSiteAvailable@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ.c)
 *     ?_IsRemote@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800B3B44 (-_IsRemote@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ.c)
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B579C (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *v2; // rdi
  unsigned __int8 IsCurrentSiteAvailable; // bl

  v2 = (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this + 208);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  IsCurrentSiteAvailable = 0;
  *a2 = 0;
  if ( SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsRemote(v2) )
  {
    SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
    if ( dword_1803A59E0 )
      IsCurrentSiteAvailable = SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsCurrentSiteAvailable(v2);
    *a2 = IsCurrentSiteAvailable;
  }
  return 0LL;
}
