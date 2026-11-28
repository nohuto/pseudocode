/*
 * XREFs of ??_ECSyncIAMEventHandler@@UEAAPEAXI@Z @ 0x1802818F0
 * Callers:
 *     ??_ECSyncIAMEventHandler@@WBI@EAAPEAXI@Z @ 0x1802818E0 (--_ECSyncIAMEventHandler@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x1802818A8 (--1CSyncIAMEventHandler@@UEAA@XZ.c)
 */

CSyncIAMEventHandler *__fastcall CSyncIAMEventHandler::`vector deleting destructor'(
        CSyncIAMEventHandler *this,
        char a2)
{
  CSyncIAMEventHandler::~CSyncIAMEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
