/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot__()
{
  if ( *((_QWORD *)&xmmword_18042B190 + 1) > 7uLL )
  {
    std::_Deallocate<16,0>((void *)xmmword_18042B180, 2LL * *((_QWORD *)&xmmword_18042B190 + 1) + 2);
  }
  xmmword_18042B190 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_18042B180) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18042B180);
  if ( *((_QWORD *)&xmmword_18042B170 + 1) > 7uLL )
  {
    std::_Deallocate<16,0>((void *)qword_18042B160, 2LL * *((_QWORD *)&xmmword_18042B170 + 1) + 2);
  }
  xmmword_18042B170 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_18042B160) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18042B160);
}
