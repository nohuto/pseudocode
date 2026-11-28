/*
 * XREFs of ??1KeyboardInputProfile@@QEAA@XZ @ 0x180264634
 * Callers:
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z @ 0x18025B5F8 (--_GKeyboardInputProfile@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z @ 0x18025B5F8 (--_GKeyboardInputProfile@@QEAAPEAXI@Z.c)
 */

void __fastcall KeyboardInputProfile::~KeyboardInputProfile(KeyboardInputProfile *this)
{
  KeyboardInputProfile *i; // rcx
  __int64 v3; // rax

  for ( i = (KeyboardInputProfile *)*((_QWORD *)this + 9); i; i = (KeyboardInputProfile *)*((_QWORD *)this + 9) )
  {
    v3 = *((_QWORD *)i + 9);
    *((_QWORD *)i + 9) = 0LL;
    *((_QWORD *)this + 9) = v3;
    KeyboardInputProfile::`scalar deleting destructor'(i);
  }
}
