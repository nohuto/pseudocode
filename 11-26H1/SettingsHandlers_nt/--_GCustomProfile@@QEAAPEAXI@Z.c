/*
 * XREFs of ??_GCustomProfile@@QEAAPEAXI@Z @ 0x18025B5D0
 * Callers:
 *     ??$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z @ 0x18025B1A8 (--$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z.c)
 *     ??1CustomProfile@@QEAA@XZ @ 0x18025B4CC (--1CustomProfile@@QEAA@XZ.c)
 *     ??1InputProfileSettings@@QEAA@XZ @ 0x18025B518 (--1InputProfileSettings@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C9F4 (--3@YAXPEAX@Z.c)
 *     ??1CustomProfile@@QEAA@XZ @ 0x18025B4CC (--1CustomProfile@@QEAA@XZ.c)
 */

CustomProfile *__fastcall CustomProfile::`scalar deleting destructor'(CustomProfile *this, unsigned int a2)
{
  CustomProfile::~CustomProfile(this, a2);
  operator delete(this);
  return this;
}
