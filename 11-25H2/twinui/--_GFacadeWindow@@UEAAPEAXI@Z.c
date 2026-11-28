/*
 * XREFs of ??_GFacadeWindow@@UEAAPEAXI@Z @ 0x180362790
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1FacadeWindow@@UEAA@XZ @ 0x18036270C (--1FacadeWindow@@UEAA@XZ.c)
 */

FacadeWindow *__fastcall FacadeWindow::`scalar deleting destructor'(FacadeWindow *this, char a2)
{
  FacadeWindow::~FacadeWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
