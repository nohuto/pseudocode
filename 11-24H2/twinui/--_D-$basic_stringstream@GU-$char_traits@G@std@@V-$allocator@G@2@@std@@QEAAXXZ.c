/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800FD5F0
 * Callers:
 *     ??_E?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x1801ED78C (--_E-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x1801F28CC (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801F29C8 (-SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     _lambda_94e9069ed8e2633b9a0234b64e17f055_::operator() @ 0x180241778 (_lambda_94e9069ed8e2633b9a0234b64e17f055_--operator().c)
 *     DumpSettingsDataIfEnabled @ 0x180242104 (DumpSettingsDataIfEnabled.c)
 *     _CPenWorkspaceExperienceManager::LaunchHome_::_1_::dtor$0 @ 0x1803B928F (_CPenWorkspaceExperienceManager--LaunchHome_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::SetTaskbarLocationInApp_::_1_::dtor$0 @ 0x1803BBBD0 (_CPenWorkspaceExperienceManager--SetTaskbarLocationInApp_--_1_--dtor$0.c)
 *     __lambda_94e9069ed8e2633b9a0234b64e17f055_::operator()_::_1_::dtor$0 @ 0x1803BE4B5 (__lambda_94e9069ed8e2633b9a0234b64e17f055_--operator()_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x1803BE58D (_DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1800FD620 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(a1 + 152);
  return std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
