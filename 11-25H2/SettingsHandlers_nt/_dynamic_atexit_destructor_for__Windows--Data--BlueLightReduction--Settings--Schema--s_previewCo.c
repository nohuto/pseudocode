/*
 * XREFs of _dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__ @ 0x1802E7A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x180016B20 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  unsigned __int64 v3; // [rsp+30h] [rbp+10h] BYREF
  void *Block; // [rsp+38h] [rbp+18h] BYREF

  if ( *((_QWORD *)&xmmword_180431E40 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180431E30, 2LL * *((_QWORD *)&xmmword_180431E40 + 1) + 2);
  xmmword_180431E40 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180431E30) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180431E30);
  if ( *((_QWORD *)&xmmword_180431E20 + 1) > 0xFuLL )
  {
    v0 = (void *)xmmword_180431E10;
    v3 = *((_QWORD *)&xmmword_180431E20 + 1) + 1LL;
    Block = (void *)xmmword_180431E10;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_180431E20 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v0 = Block;
    }
    operator delete(v0);
  }
  xmmword_180431E20 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_180431E10) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180431E10);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_180431DE0,
    (__int64)&qword_180431DE0,
    *(__int64 **)(qword_180431DE0 + 8LL));
  operator delete(qword_180431DE0);
  if ( *((_QWORD *)&xmmword_180431DD0 + 1) > 0xFuLL )
  {
    v1 = (void *)xmmword_180431DC0;
    v3 = *((_QWORD *)&xmmword_180431DD0 + 1) + 1LL;
    Block = (void *)xmmword_180431DC0;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_180431DD0 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v1 = Block;
    }
    operator delete(v1);
  }
  xmmword_180431DD0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_180431DC0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180431DC0);
  if ( *((_QWORD *)&xmmword_180431DB0 + 1) > 0xFuLL )
  {
    v2 = (void *)Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata;
    v3 = *((_QWORD *)&xmmword_180431DB0 + 1) + 1LL;
    Block = (void *)Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_180431DB0 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v2 = Block;
    }
    operator delete(v2);
  }
  xmmword_180431DB0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata);
}
