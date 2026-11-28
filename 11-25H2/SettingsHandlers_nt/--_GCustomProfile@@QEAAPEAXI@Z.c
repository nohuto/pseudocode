/*
 * XREFs of ??_GCustomProfile@@QEAAPEAXI@Z @ 0x1802B0C1C
 * Callers:
 *     ??$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z @ 0x1802B07E4 (--$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z.c)
 *     ??1CustomProfile@@QEAA@XZ @ 0x1802B0B1C (--1CustomProfile@@QEAA@XZ.c)
 *     ??1InputProfileSettings@@QEAA@XZ @ 0x1802B0B64 (--1InputProfileSettings@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005D864 (--3@YAXPEAX@Z.c)
 *     ??1CustomProfile@@QEAA@XZ @ 0x1802B0B1C (--1CustomProfile@@QEAA@XZ.c)
 */

CustomProfile *__fastcall CustomProfile::`scalar deleting destructor'(CustomProfile *this, unsigned int a2)
{
  CustomProfile::~CustomProfile(this, a2);
  operator delete(this);
  return this;
}
