/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___1 @ 0x1802F3E80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___1()
{
  if ( *((_QWORD *)&xmmword_18042B150 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_18042B140, 2LL * *((_QWORD *)&xmmword_18042B150 + 1) + 2);
  xmmword_18042B150 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_18042B140) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18042B140);
  if ( *((_QWORD *)&xmmword_18042B130 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)qword_18042B120, 2LL * *((_QWORD *)&xmmword_18042B130 + 1) + 2);
  xmmword_18042B130 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_18042B120) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18042B120);
}
