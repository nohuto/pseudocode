/*
 * XREFs of _dynamic_atexit_destructor_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata__ @ 0x1802E9680
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x180016B20 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void dynamic_atexit_destructor_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata__()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  unsigned __int64 v3; // [rsp+30h] [rbp+10h] BYREF
  void *Block; // [rsp+38h] [rbp+18h] BYREF

  if ( (unsigned __int64)qword_18042F708 > 7 )
    std::_Deallocate<16,0>((void *)qword_18042F6F0, 2 * qword_18042F708 + 2);
  unk_18042F700 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_18042F6F0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18042F6F0);
  if ( (unsigned __int64)qword_18042F6E8 > 0xF )
  {
    v0 = (void *)qword_18042F6D0;
    v3 = qword_18042F6E8 + 1;
    Block = (void *)qword_18042F6D0;
    if ( (unsigned __int64)(qword_18042F6E8 + 1) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v0 = Block;
    }
    operator delete(v0);
  }
  unk_18042F6E0 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(qword_18042F6D0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18042F6D0);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_18042F6A0,
    (__int64)&qword_18042F6A0,
    *((__int64 **)qword_18042F6A0 + 1));
  operator delete(qword_18042F6A0);
  if ( (unsigned __int64)qword_18042F698 > 0xF )
  {
    v1 = (void *)qword_18042F680;
    v3 = qword_18042F698 + 1;
    Block = (void *)qword_18042F680;
    if ( (unsigned __int64)(qword_18042F698 + 1) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v1 = Block;
    }
    operator delete(v1);
  }
  unk_18042F690 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(qword_18042F680) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18042F680);
  if ( (unsigned __int64)qword_18042F678 > 0xF )
  {
    v2 = (void *)Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata;
    v3 = qword_18042F678 + 1;
    Block = (void *)Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata;
    if ( (unsigned __int64)(qword_18042F678 + 1) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v2 = Block;
    }
    operator delete(v2);
  }
  unk_18042F670 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata);
}
