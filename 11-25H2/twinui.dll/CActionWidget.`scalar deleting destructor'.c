/*
 * XREFs of ??_GCActionWidget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionWidget@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CActionWidget *__fastcall CActionWidget::`scalar deleting destructor'(CActionWidget *this, char a2)
{
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
