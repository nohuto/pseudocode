/*
 * XREFs of ?IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this)
{
  return SHRestricted(REST_NOTASKGROUPING) != 0;
}
