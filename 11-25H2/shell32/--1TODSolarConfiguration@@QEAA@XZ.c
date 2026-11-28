/*
 * XREFs of ??1TODSolarConfiguration@@QEAA@XZ @ 0x180509ED0
 * Callers:
 *     _CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::dtor$0_0 @ 0x18060BD24 (_CDesktopWallpaper--SetTimeOfDayWallpaper_--_1_--dtor$0_0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTODSolarEntry@@@std@@@std@@YAXPEAUTODSolarEntry@@QEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z @ 0x180508754 (--$_Destroy_range@V-$allocator@UTODSolarEntry@@@std@@@std@@YAXPEAUTODSolarEntry@@QEAU1@AEAV-$all.c)
 */

void __fastcall TODSolarConfiguration::~TODSolarConfiguration(TODSolarConfiguration *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<TODSolarEntry>>(v2, *((_QWORD *)this + 1));
    std::_Deallocate<16,0>(
      *(void **)this,
      (const struct std::nothrow_t *)(8 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3)));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
