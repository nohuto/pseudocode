/*
 * XREFs of ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x18002EAAC
 * Callers:
 *     SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__ @ 0x180012570 (SystemSettings--Speech--_dynamic_initializer_for__g_AddVoicesSingleton__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045F9C (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=22
void *__fastcall SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  _QWORD *v1; // rdi
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  void *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  void *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  _QWORD *v17; // rbx
  void *v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  unsigned __int64 v22; // [rsp+60h] [rbp+40h] BYREF
  void *Block; // [rsp+68h] [rbp+48h] BYREF
  void *v24; // [rsp+70h] [rbp+50h]

  v24 = &SystemSettings::Speech::g_AddVoicesSingleton;
  SystemSettings::Speech::g_AddVoicesSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_18042E518 = 0;
  qword_18042E520 = 0LL;
  v22 = (unsigned __int64)&dword_18042E538;
  dword_18042E538 = 0;
  qword_18042E540 = 0LL;
  qword_18042E548 = 0LL;
  v1 = operator new(0x18uLL);
  *v1 = v1;
  v1[1] = v1;
  qword_18042E540 = v1;
  xmmword_18042E550 = 0LL;
  qword_18042E560 = 0LL;
  qword_18042E568 = 7LL;
  qword_18042E570 = 8LL;
  dword_18042E538 = 1065353216;
  v3 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v2,
                   16LL);
  v4 = (qword_18042E560 - (__int64)xmmword_18042E550) >> 3;
  if ( v4 )
    std::_Deallocate<16,0>(xmmword_18042E550, 8 * v4);
  *(_QWORD *)&xmmword_18042E550 = v3;
  v5 = v3 + 16;
  *((_QWORD *)&xmmword_18042E550 + 1) = v3 + 16;
  qword_18042E560 = (__int64)(v3 + 16);
  while ( v3 != v5 )
    *v3++ = v1;
  word_18042E578 = 0;
  byte_18042E57A = 0;
  InitializeCriticalSectionEx(&stru_18042E580, 0, 0);
  dword_18042E5A8 = 0;
  InitializeCriticalSectionEx(&stru_18042E5B0, 0, 0);
  qword_18042E5D8 = 0LL;
  byte_18042E5E0 = 0;
  qword_18042E5E8 = 0LL;
  dword_18042E5F0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Speech::g_AddVoicesSingleton = &SystemSettings::Speech::AddVoicesSingleton::`vftable';
  qword_18042E5F8 = 0LL;
  xmmword_18042E600 = 0LL;
  xmmword_18042E610 = 0LL;
  qword_18042E620 = 0LL;
  v22 = (unsigned __int64)&dword_18042E628;
  dword_18042E628 = 0;
  qword_18042E630 = 0LL;
  qword_18042E638 = 0LL;
  v6 = operator new(0x30uLL);
  *v6 = v6;
  v6[1] = v6;
  qword_18042E630 = v6;
  xmmword_18042E640 = 0LL;
  qword_18042E650 = 0LL;
  qword_18042E658 = 7LL;
  qword_18042E660 = 8LL;
  dword_18042E628 = 1065353216;
  v7 = operator new(0x80uLL);
  v8 = (void *)xmmword_18042E640;
  v9 = (qword_18042E650 - (__int64)xmmword_18042E640) >> 3;
  if ( v9 )
  {
    v22 = 8 * v9;
    Block = (void *)xmmword_18042E640;
    if ( (unsigned __int64)(8 * v9) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v22);
      v8 = Block;
    }
    operator delete(v8);
  }
  *(_QWORD *)&xmmword_18042E640 = v7;
  v10 = v7 + 16;
  *((_QWORD *)&xmmword_18042E640 + 1) = v7 + 16;
  qword_18042E650 = (__int64)(v7 + 16);
  while ( v7 != v10 )
    *v7++ = v6;
  xmmword_18042E668 = 0LL;
  qword_18042E678 = 0LL;
  qword_18042E680 = 7LL;
  LOWORD(xmmword_18042E668) = 0;
  v22 = (unsigned __int64)&dword_18042E688;
  dword_18042E688 = 0;
  qword_18042E690 = 0LL;
  qword_18042E698 = 0LL;
  v11 = operator new(0xF0uLL);
  *v11 = v11;
  v11[1] = v11;
  qword_18042E690 = v11;
  xmmword_18042E6A0 = 0LL;
  qword_18042E6B0 = 0LL;
  qword_18042E6B8 = 7LL;
  qword_18042E6C0 = 8LL;
  dword_18042E688 = 1065353216;
  v12 = operator new(0x80uLL);
  v13 = (void *)xmmword_18042E6A0;
  v14 = (qword_18042E6B0 - (__int64)xmmword_18042E6A0) >> 3;
  if ( v14 )
  {
    v22 = 8 * v14;
    Block = (void *)xmmword_18042E6A0;
    if ( (unsigned __int64)(8 * v14) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v22);
      v13 = Block;
    }
    operator delete(v13);
  }
  *(_QWORD *)&xmmword_18042E6A0 = v12;
  v15 = v12 + 16;
  *((_QWORD *)&xmmword_18042E6A0 + 1) = v12 + 16;
  qword_18042E6B0 = (__int64)(v12 + 16);
  while ( v12 != v15 )
    *v12++ = v11;
  qword_18042E6C8 = 0LL;
  xmmword_18042E6D0 = 0LL;
  qword_18042E6E0 = 0LL;
  v22 = (unsigned __int64)&dword_18042E6E8;
  dword_18042E6E8 = 0;
  qword_18042E6F0 = 0LL;
  qword_18042E6F8 = 0LL;
  v16 = operator new(0x50uLL);
  *v16 = v16;
  v16[1] = v16;
  qword_18042E6F0 = v16;
  xmmword_18042E700 = 0LL;
  qword_18042E710 = 0LL;
  qword_18042E718 = 7LL;
  qword_18042E720 = 8LL;
  dword_18042E6E8 = 1065353216;
  v17 = operator new(0x80uLL);
  v18 = (void *)xmmword_18042E700;
  v19 = (qword_18042E710 - (__int64)xmmword_18042E700) >> 3;
  if ( v19 )
  {
    v22 = 8 * v19;
    Block = (void *)xmmword_18042E700;
    if ( (unsigned __int64)(8 * v19) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v22);
      v18 = Block;
    }
    operator delete(v18);
  }
  *(_QWORD *)&xmmword_18042E700 = v17;
  v20 = v17 + 16;
  *((_QWORD *)&xmmword_18042E700 + 1) = v17 + 16;
  qword_18042E710 = (__int64)(v17 + 16);
  while ( v17 != v20 )
    *v17++ = v16;
  dword_18042E518 = 2;
  return &SystemSettings::Speech::g_AddVoicesSingleton;
}
