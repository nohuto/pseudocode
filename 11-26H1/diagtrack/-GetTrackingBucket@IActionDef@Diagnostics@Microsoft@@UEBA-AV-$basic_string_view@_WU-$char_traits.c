/*
 * XREFs of ?GetTrackingBucket@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802ABDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IActionDef::GetTrackingBucket(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx

  *a2 = &Src;
  v2 = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  *(_QWORD *)(v3 + 8) = v2;
  return v3;
}
