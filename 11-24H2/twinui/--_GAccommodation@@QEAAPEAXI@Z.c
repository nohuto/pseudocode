/*
 * XREFs of ??_GAccommodation@@QEAAPEAXI@Z @ 0x18039F1F8
 * Callers:
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x18039F12C (--1-$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18039FF3C (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1803A03C0 (--1ATManager@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1Accommodation@@QEAA@XZ @ 0x1803A0730 (--1Accommodation@@QEAA@XZ.c)
 */

Accommodation *__fastcall Accommodation::`scalar deleting destructor'(Accommodation *this)
{
  Accommodation::~Accommodation(this);
  operator delete(this);
  return this;
}
