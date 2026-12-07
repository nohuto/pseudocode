/*
 * XREFs of ??_GCustomProfile@@QEAAPEAXI@Z
 * Callers:
 *     ??$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z
 *     ??1CustomProfile@@QEAA@XZ
 *     ??1InputProfileSettings@@QEAA@XZ
 * Callees:
 *     ??1CustomProfile@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CustomProfile *__fastcall CustomProfile::`scalar deleting destructor'(CustomProfile *this, unsigned int a2)
{
  CustomProfile::~CustomProfile(this, a2);
  operator delete(this);
  return this;
}
