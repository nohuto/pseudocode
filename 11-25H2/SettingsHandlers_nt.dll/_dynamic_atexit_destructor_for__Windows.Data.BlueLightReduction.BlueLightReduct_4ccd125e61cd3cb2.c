/*
 * XREFs of _dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 */

void dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata__()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  unsigned __int64 v3; // [rsp+30h] [rbp+10h] BYREF
  void *Block; // [rsp+38h] [rbp+18h] BYREF

  if ( *((_QWORD *)&xmmword_1804316B0 + 1) > 7uLL )
  {
    std::_Deallocate<16,0>((void *)xmmword_1804316A0, 2LL * *((_QWORD *)&xmmword_1804316B0 + 1) + 2);
  }
  xmmword_1804316B0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1804316A0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1804316A0);
  if ( *((_QWORD *)&xmmword_180431690 + 1) > 0xFuLL )
  {
    v0 = (void *)xmmword_180431680;
    v3 = *((_QWORD *)&xmmword_180431690 + 1) + 1LL;
    Block = (void *)xmmword_180431680;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_180431690 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v0 = Block;
    }
    operator delete(v0);
  }
  xmmword_180431690 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_180431680) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180431680);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_180431650,
    (__int64)&qword_180431650,
    *(__int64 **)(qword_180431650 + 8LL));
  operator delete(qword_180431650);
  if ( *((_QWORD *)&xmmword_180431640 + 1) > 0xFuLL )
  {
    v1 = (void *)xmmword_180431630;
    v3 = *((_QWORD *)&xmmword_180431640 + 1) + 1LL;
    Block = (void *)xmmword_180431630;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_180431640 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v1 = Block;
    }
    operator delete(v1);
  }
  xmmword_180431640 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_180431630) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180431630);
  if ( *((_QWORD *)&xmmword_180431620 + 1) > 0xFuLL )
  {
    v2 = (void *)Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata;
    v3 = *((_QWORD *)&xmmword_180431620 + 1) + 1LL;
    Block = (void *)Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_180431620 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v2 = Block;
    }
    operator delete(v2);
  }
  xmmword_180431620 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata);
}
