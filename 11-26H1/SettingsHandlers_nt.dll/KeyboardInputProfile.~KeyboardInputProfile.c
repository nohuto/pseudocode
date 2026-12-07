/*
 * XREFs of ??1KeyboardInputProfile@@QEAA@XZ
 * Callers:
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z
 * Callees:
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z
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
    KeyboardInputProfile::`scalar deleting destructor'(i, 1u);
  }
}
