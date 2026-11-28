/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix__ @ 0x1802F42D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix__()
{
  if ( *((_QWORD *)&xmmword_18042A6C8 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)qword_18042A6B8, 2LL * *((_QWORD *)&xmmword_18042A6C8 + 1) + 2);
  xmmword_18042A6C8 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_18042A6B8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18042A6B8);
}
