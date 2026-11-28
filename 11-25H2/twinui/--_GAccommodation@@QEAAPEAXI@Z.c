/*
 * XREFs of ??_GAccommodation@@QEAAPEAXI@Z @ 0x18039E4D8
 * Callers:
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x18039E40C (--1-$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18039F21C (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x18039F6A0 (--1ATManager@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1Accommodation@@QEAA@XZ @ 0x18039FA10 (--1Accommodation@@QEAA@XZ.c)
 */

Accommodation *__fastcall Accommodation::`scalar deleting destructor'(Accommodation *this)
{
  Accommodation::~Accommodation(this);
  operator delete(this);
  return this;
}
