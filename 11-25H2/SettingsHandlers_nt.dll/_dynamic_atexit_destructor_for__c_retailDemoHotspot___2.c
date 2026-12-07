/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___2
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___2()
{
  if ( *((_QWORD *)&xmmword_18042B500 + 1) > 7uLL )
  {
    std::_Deallocate<16,0>((void *)xmmword_18042B4F0, 2LL * *((_QWORD *)&xmmword_18042B500 + 1) + 2);
  }
  xmmword_18042B500 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_18042B4F0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18042B4F0);
  if ( *((_QWORD *)&xmmword_18042B4E0 + 1) > 7uLL )
  {
    std::_Deallocate<16,0>((void *)qword_18042B4D0, 2LL * *((_QWORD *)&xmmword_18042B4E0 + 1) + 2);
  }
  xmmword_18042B4E0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_18042B4D0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18042B4D0);
}
