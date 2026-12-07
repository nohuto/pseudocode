/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___0()
{
  if ( *((_QWORD *)&xmmword_18042B5D0 + 1) > 7uLL )
  {
    std::_Deallocate<16,0>((void *)xmmword_18042B5C0, 2LL * *((_QWORD *)&xmmword_18042B5D0 + 1) + 2);
  }
  xmmword_18042B5D0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_18042B5C0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18042B5C0);
  if ( *((_QWORD *)&xmmword_18042B5B0 + 1) > 7uLL )
  {
    std::_Deallocate<16,0>((void *)qword_18042B5A0, 2LL * *((_QWORD *)&xmmword_18042B5B0 + 1) + 2);
  }
  xmmword_18042B5B0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_18042B5A0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18042B5A0);
}
