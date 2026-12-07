/*
 * XREFs of ??_GKeyboardInputProfile@@QEAAPEAXI@Z
 * Callers:
 *     ??$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z
 *     ??1KeyboardInputProfile@@QEAA@XZ
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callees:
 *     ??1KeyboardInputProfile@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

KeyboardInputProfile *__fastcall KeyboardInputProfile::`scalar deleting destructor'(KeyboardInputProfile *this)
{
  KeyboardInputProfile::~KeyboardInputProfile(this);
  operator delete(this);
  return this;
}
