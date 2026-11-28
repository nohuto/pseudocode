/*
 * XREFs of ??_GKeyboardInputProfile@@QEAAPEAXI@Z @ 0x18025B5F8
 * Callers:
 *     ??$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z @ 0x18025B2CC (--$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z.c)
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x18025B89C (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ??1KeyboardInputProfile@@QEAA@XZ @ 0x180264634 (--1KeyboardInputProfile@@QEAA@XZ.c)
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z @ 0x1802646D0 (-Append@KeyboardInputProfile@@SAXPEAV1@0@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C9F4 (--3@YAXPEAX@Z.c)
 *     ??1KeyboardInputProfile@@QEAA@XZ @ 0x180264634 (--1KeyboardInputProfile@@QEAA@XZ.c)
 */

KeyboardInputProfile *__fastcall KeyboardInputProfile::`scalar deleting destructor'(KeyboardInputProfile *this)
{
  KeyboardInputProfile::~KeyboardInputProfile(this);
  operator delete(this);
  return this;
}
