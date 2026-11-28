/*
 * XREFs of ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z @ 0x180360AD0
 * Callers:
 *     ??_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z @ 0x180360A80 (--_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCtrlMouseWheelHandler@@UEAA@XZ @ 0x180360640 (--1CCtrlMouseWheelHandler@@UEAA@XZ.c)
 */

CCtrlMouseWheelHandler *__fastcall CCtrlMouseWheelHandler::`scalar deleting destructor'(
        CCtrlMouseWheelHandler *this,
        char a2)
{
  CCtrlMouseWheelHandler::~CCtrlMouseWheelHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
