/*
 * XREFs of ??_GCAccountWidget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountWidget@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAccountWidget *__fastcall CAccountWidget::`scalar deleting destructor'(CAccountWidget *this, char a2)
{
  CAccountWidget::~CAccountWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
