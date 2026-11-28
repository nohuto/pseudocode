/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_serialPortResourceIdPrefix__ @ 0x1802F4270
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_serialPortResourceIdPrefix__()
{
  if ( *((_QWORD *)&xmmword_18042A688 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)qword_18042A678, 2LL * *((_QWORD *)&xmmword_18042A688 + 1) + 2);
  xmmword_18042A688 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_18042A678) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18042A678);
}
