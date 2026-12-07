/*
 * XREFs of ?ResolveTriggerName@Internal@TargetedContent@Services@Windows@@YA?AVHString@Wrappers@WRL@Microsoft@@W4TargetedContentKnownTrigger@1234@@Z
 * Callers:
 *     ?GetNameForTrigger@Internal@TargetedContent@Services@Windows@@YA?AVHString@Wrappers@WRL@Microsoft@@PEAUITargetedContentTriggerInternal@1234@@Z
 * Callees:
 *     ??$Set@PEB_W@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEB_WUDummy@Details@23@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall Windows::Services::TargetedContent::Internal::ResolveTriggerName(HSTRING *a1, int a2)
{
  const wchar_t **i; // rdx
  HRESULT v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  for ( i = (const wchar_t **)&unk_1800D5A00; i != (const wchar_t **)&unk_1800D5A70; i += 2 )
  {
    if ( *(_DWORD *)i == a2 )
    {
      v5 = Microsoft::WRL::Wrappers::HString::Set<wchar_t const *>(a1, i + 1);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          91LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
          (const char *)(unsigned int)v5,
          1);
      }
      return a1;
    }
  }
  return a1;
}
