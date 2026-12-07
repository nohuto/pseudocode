/*
 * XREFs of ??_GCSettingItemActionWidget@@MEAAPEAXI@Z
 * Callers:
 *     ?Destroy@CSettingItemActionWidget@@UEAAXXZ
 * Callees:
 *     ??1CActionWidget@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSettingItemActionWidget *__fastcall CSettingItemActionWidget::`scalar deleting destructor'(
        CSettingItemActionWidget *this,
        char a2)
{
  *(_QWORD *)this = &CSettingItemActionWidget::`vftable';
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
