/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___0 @ 0x1802F3DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___0()
{
  if ( *((_QWORD *)&xmmword_18042B5D0 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_18042B5C0, 2LL * *((_QWORD *)&xmmword_18042B5D0 + 1) + 2);
  xmmword_18042B5D0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_18042B5C0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18042B5C0);
  if ( *((_QWORD *)&xmmword_18042B5B0 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)qword_18042B5A0, 2LL * *((_QWORD *)&xmmword_18042B5B0 + 1) + 2);
  xmmword_18042B5B0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_18042B5A0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18042B5A0);
}
