/*
 * XREFs of ??$SetEventValue@$08$$V@BaseScenarioEvents@details@Health@CreativeFramework@@QEAAXXZ
 * Callers:
 *     _anonymous_namespace_::PlacementHealth::HandleEvent_9_
 * Callees:
 *     ??$SetPlacementEventValueMember@_K@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEA_KAEB_K@Z
 */

int __fastcall CreativeFramework::Health::details::BaseScenarioEvents::SetEventValue<9,>(__int64 a1)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  SystemTimeAsFileTime = (_FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                                   + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32));
  return CreativeFramework::Health::details::BaseScenarioEvents::SetPlacementEventValueMember<unsigned __int64>(
           a1,
           (_QWORD *)(a1 + 112),
           (__int64 *)&SystemTimeAsFileTime);
}
