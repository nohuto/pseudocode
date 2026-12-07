/*
 * XREFs of ??$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA?AV?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@0@XZ
 * Callers:
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 * Callees:
 *     ??0?$atomic@_N@std@@QEAA@_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo
 */

_QWORD *__fastcall std::make_unique<SystemSettings::DataModel::OnecoreVoiceInformation,,0>(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  int AllOnecoreVoiceInfo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = operator new(72LL);
  std::atomic<bool>::atomic<bool>(v2, 0);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v3 + 8), 0, 0);
  v2[6] = 0LL;
  v2[7] = 0LL;
  v2[8] = 0LL;
  AllOnecoreVoiceInfo = SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo(v2 + 6);
  if ( AllOnecoreVoiceInfo < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1151LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)(unsigned int)AllOnecoreVoiceInfo);
  }
  *a1 = v2;
  return a1;
}
