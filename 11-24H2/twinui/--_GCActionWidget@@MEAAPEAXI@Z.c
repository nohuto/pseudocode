/*
 * XREFs of ??_GCActionWidget@@MEAAPEAXI@Z @ 0x1803ADFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActionWidget@@MEAA@XZ @ 0x1803ADF60 (--1CActionWidget@@MEAA@XZ.c)
 */

CActionWidget *__fastcall CActionWidget::`scalar deleting destructor'(CActionWidget *this, char a2)
{
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
