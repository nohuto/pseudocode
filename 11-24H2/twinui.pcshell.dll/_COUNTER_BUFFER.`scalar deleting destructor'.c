/*
 * XREFs of ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z
 * Callers:
 *     ??1Cpu@@UEAA@XZ
 *     ?InitializeCpuQuery@Cpu@@QEAAJXZ
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@U?$default_delete@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void **__fastcall _COUNTER_BUFFER::`scalar deleting destructor'(void **this, const struct std::nothrow_t *a2)
{
  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(this, a2);
  operator delete(this);
  return this;
}
