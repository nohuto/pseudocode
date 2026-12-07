/*
 * XREFs of ??_GCHostedAppInteractivity@@QEAAPEAXI@Z
 * Callers:
 *     ??1CPickerHostContext@@QEAA@XZ
 *     ?CreateInstance@CHostedAppInteractivity@@SAJPEBG_KKPEAPEAV1@@Z
 *     ?GetCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 *     ?GetHostedAppInteractivity@CPickerHostContext@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 *     ?RemoveCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAXPEAVCHostedAppInteractivity@@@Z
 * Callees:
 *     ??1CHostedAppInteractivity@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CHostedAppInteractivity::`scalar deleting destructor'(void **this)
{
  CHostedAppInteractivity::~CHostedAppInteractivity(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
