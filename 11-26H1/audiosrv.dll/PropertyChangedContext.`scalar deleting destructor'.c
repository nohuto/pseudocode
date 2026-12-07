/*
 * XREFs of ??_GPropertyChangedContext@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoPtr@UPropertyChangedContext@@@ATL@@QEAA@XZ
 *     ?HandlePropertyValueChanged@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?OnPropertyValueChanged@CMonitorManager@@EEAAJPEBGU_tagpropertykey@@@Z
 * Callees:
 *     ??1PropertyChangedContext@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PropertyChangedContext *__fastcall PropertyChangedContext::`scalar deleting destructor'(PropertyChangedContext *this)
{
  PropertyChangedContext::~PropertyChangedContext(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
