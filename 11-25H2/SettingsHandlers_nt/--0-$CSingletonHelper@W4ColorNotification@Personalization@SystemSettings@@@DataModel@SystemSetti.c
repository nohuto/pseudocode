/*
 * XREFs of ??0?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800397AC
 * Callers:
 *     ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180045A44 (--0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045F9C (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  _QWORD *v4; // rax

  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_18042F2C8 = 0;
  qword_18042F2D0 = 0LL;
  dword_18042F2E8 = 0;
  qword_18042F2F0 = 0LL;
  qword_18042F2F8 = 0LL;
  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_18042F2F0 = (__int64)v0;
  xmmword_18042F300 = 0LL;
  qword_18042F310 = 0LL;
  qword_18042F318 = 7LL;
  qword_18042F320 = 8LL;
  dword_18042F2E8 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_18042F310 - (__int64)xmmword_18042F300) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>((void *)xmmword_18042F300, 8 * v3);
  *(_QWORD *)&xmmword_18042F300 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18042F300 + 1) = v2 + 16;
  qword_18042F310 = (__int64)(v2 + 16);
  while ( v2 != v4 )
    *v2++ = v0;
  word_18042F328 = 0;
  byte_18042F32A = 0;
  InitializeCriticalSectionEx(&stru_18042F330, 0, 0);
  dword_18042F358 = 0;
  InitializeCriticalSectionEx(&stru_18042F360, 0, 0);
  qword_18042F388 = 0LL;
  byte_18042F390 = 0;
  qword_18042F398 = 0LL;
  dword_18042F3A0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  return &SystemSettings::Personalization::g_ColorSingleton;
}
