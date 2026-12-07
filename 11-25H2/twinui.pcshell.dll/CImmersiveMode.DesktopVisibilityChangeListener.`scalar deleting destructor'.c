/*
 * XREFs of ??_GDesktopVisibilityChangeListener@CImmersiveMode@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoMemPtr@UDesktopVisibilityChangeListener@CImmersiveMode@@@@QEAA@XZ
 *     ?RegisterForDesktopVisibilityChanges@CImmersiveMode@@UEAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@Z
 *     ?UnregisterForDesktopVisibilityChanges@CImmersiveMode@@UEAAJK@Z
 * Callees:
 *     ??1DesktopVisibilityChangeListener@CImmersiveMode@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CImmersiveMode::DesktopVisibilityChangeListener *__fastcall CImmersiveMode::DesktopVisibilityChangeListener::`scalar deleting destructor'(
        CImmersiveMode::DesktopVisibilityChangeListener *this)
{
  CImmersiveMode::DesktopVisibilityChangeListener::~DesktopVisibilityChangeListener(this);
  operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
