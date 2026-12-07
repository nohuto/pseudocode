/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 */

void __fastcall SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__()
{
  if ( *((_QWORD *)&xmmword_18042DCF0 + 1) > 7uLL )
  {
    std::_Deallocate<16,0>((void *)pwzPath, 2LL * *((_QWORD *)&xmmword_18042DCF0 + 1) + 2);
  }
  xmmword_18042DCF0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(pwzPath) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&pwzPath);
}
