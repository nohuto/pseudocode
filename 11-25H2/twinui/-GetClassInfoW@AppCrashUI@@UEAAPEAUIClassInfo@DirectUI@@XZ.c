/*
 * XREFs of ?GetClassInfoW@AppCrashUI@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1802AAC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall AppCrashUI::GetClassInfoW(AppCrashUI *this)
{
  return AppCrashUI::s_pClassInfo;
}
