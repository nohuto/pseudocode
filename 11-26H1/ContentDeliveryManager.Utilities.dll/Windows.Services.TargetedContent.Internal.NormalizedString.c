/*
 * XREFs of ?NormalizedString@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W00@Z
 * Callers:
 *     ?GetTaskNameForTrigger@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?GetTriggerSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KPEB_W_K1@Z
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0PEB_W@Z
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Windows::Services::TargetedContent::Internal::NormalizedString(void **a1, _WORD *a2)
{
  void **v3; // rax
  size_t v4; // rax
  unsigned __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]
  void **v8; // [rsp+28h] [rbp-10h]

  v8 = a1;
  std::wstring::wstring((__int64)a1, a2);
  LODWORD(v7) = 2;
  while ( 1 )
  {
    v4 = std::char_traits<wchar_t>::length(L"-");
    v5 = std::wstring::find(a1, (wchar_t *)L"-", 0LL, v4, v7, v8);
    if ( v5 == -1LL )
    {
      break;
    }
    v3 = (void **)std::wstring::replace(a1, v5, 1uLL, L"%");
    std::wstring::operator=(a1, v3);
  }
  return a1;
}
