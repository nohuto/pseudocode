/*
 * XREFs of _dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 */

void dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata__()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  unsigned __int64 v3; // [rsp+30h] [rbp+10h] BYREF
  void *Block; // [rsp+38h] [rbp+18h] BYREF

  if ( *((_QWORD *)&xmmword_180431D80 + 1) > 7uLL )
  {
    std::_Deallocate<16,0>((void *)xmmword_180431D70, 2LL * *((_QWORD *)&xmmword_180431D80 + 1) + 2);
  }
  xmmword_180431D80 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180431D70) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180431D70);
  if ( *((_QWORD *)&xmmword_180431D60 + 1) > 0xFuLL )
  {
    v0 = (void *)xmmword_180431D50;
    v3 = *((_QWORD *)&xmmword_180431D60 + 1) + 1LL;
    Block = (void *)xmmword_180431D50;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_180431D60 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v0 = Block;
    }
    operator delete(v0);
  }
  xmmword_180431D60 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_180431D50) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180431D50);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_180431D20,
    (__int64)&qword_180431D20,
    *(__int64 **)(qword_180431D20 + 8LL));
  operator delete(qword_180431D20);
  if ( *((_QWORD *)&xmmword_180431D10 + 1) > 0xFuLL )
  {
    v1 = (void *)xmmword_180431D00;
    v3 = *((_QWORD *)&xmmword_180431D10 + 1) + 1LL;
    Block = (void *)xmmword_180431D00;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_180431D10 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v1 = Block;
    }
    operator delete(v1);
  }
  xmmword_180431D10 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_180431D00) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180431D00);
  if ( *((_QWORD *)&xmmword_180431CF0 + 1) > 0xFuLL )
  {
    v2 = (void *)Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata;
    v3 = *((_QWORD *)&xmmword_180431CF0 + 1) + 1LL;
    Block = (void *)Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_180431CF0 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v2 = Block;
    }
    operator delete(v2);
  }
  xmmword_180431CF0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata);
}
