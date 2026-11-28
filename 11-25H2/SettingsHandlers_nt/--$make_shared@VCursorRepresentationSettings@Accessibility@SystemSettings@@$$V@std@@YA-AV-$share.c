/*
 * XREFs of ??$make_shared@VCursorRepresentationSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VCursorRepresentationSettings@Accessibility@SystemSettings@@@0@XZ @ 0x180074F3C
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x18008BD50 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180076D3C (--0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_shared<SystemSettings::Accessibility::CursorRepresentationSettings,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x50uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings>::`vftable';
  SystemSettings::Accessibility::CursorRepresentationSettings::CursorRepresentationSettings((SystemSettings::Accessibility::CursorRepresentationSettings *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
