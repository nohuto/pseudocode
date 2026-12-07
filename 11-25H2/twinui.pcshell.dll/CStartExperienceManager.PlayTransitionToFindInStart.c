/*
 * XREFs of ?PlayTransitionToFindInStart@CStartExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CStartExperienceManager::PlayTransitionToFindInStart(CStartExperienceManager *this)
{
  _QWORD v2[4]; // [rsp+30h] [rbp-38h] BYREF

  v2[0] = 6LL;
  memset(&v2[1], 0, 24);
  RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, v2, 0x20u, 0LL);
  return 0LL;
}
