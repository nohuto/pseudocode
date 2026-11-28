/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_notificationTimeoutResourceIdPrefix__ @ 0x180011260
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_notificationTimeoutResourceIdPrefix__()
{
  _OWORD *v0; // rax

  v0 = operator new(0x80uLL);
  qword_18042A698 = (__int64)v0;
  *(_QWORD *)&xmmword_18042A6A8 = 57LL;
  *((_QWORD *)&xmmword_18042A6A8 + 1) = 63LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Braille_NotificationTimeout_";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Braille_NotificationTimeout_";
  v0[2] = *(_OWORD *)L"ccessibility_Braille_NotificationTimeout_";
  v0[3] = *(_OWORD *)L"lity_Braille_NotificationTimeout_";
  v0[4] = *(_OWORD *)L"ille_NotificationTimeout_";
  v0[5] = *(_OWORD *)L"ificationTimeout_";
  v0[6] = *(_OWORD *)L"nTimeout_";
  *((_WORD *)v0 + 56) = aSystemsettings_736[56];
  *((_WORD *)v0 + 57) = 0;
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_notificationTimeoutResourceIdPrefix__);
}
