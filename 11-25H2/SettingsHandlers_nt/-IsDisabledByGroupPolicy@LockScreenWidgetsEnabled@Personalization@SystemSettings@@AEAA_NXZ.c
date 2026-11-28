/*
 * XREFs of ?IsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801BE5A4
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801ABFF4 (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011C3EC (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     ?IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801BE3C4 (-IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSet.c)
 */

bool __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::IsDisabledByGroupPolicy(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v1; // rcx
  bool IsAllowNewsAndInterestsDisabledByGroupPolicy; // bl
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, __m128i *, __int64 *))PolicyManager_GetPolicy)(
              L"NewsAndInterests",
              L"DisableWidgetsOnLockScreen",
              &si128,
              &v5) >= 0
    && *(_DWORD *)(v5 + 4) )
  {
    IsAllowNewsAndInterestsDisabledByGroupPolicy = *(_DWORD *)(v5 + 16) == 0;
  }
  else
  {
    IsAllowNewsAndInterestsDisabledByGroupPolicy = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsAllowNewsAndInterestsDisabledByGroupPolicy(v1);
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v5);
  return IsAllowNewsAndInterestsDisabledByGroupPolicy;
}
