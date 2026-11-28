/*
 * XREFs of _anonymous_namespace_::SetDWORDKey @ 0x18008E8A4
 * Callers:
 *     ?SetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E7E4 (-SetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008EB58 (-SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAE.c)
 *     ?SetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008F56C (-SetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall anonymous_namespace_::SetDWORDKey(__int64 a1, const WCHAR *a2, int a3)
{
  unsigned __int32 v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v3 = SHRegSetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", a2, 4u, &v6, 4u, 2u);
  if ( v3 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             415LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v3);
  else
    return 0LL;
}
