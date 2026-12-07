/*
 * XREFs of ?RememberModality@InvocationMethodTracker@KeyboardHosting@@QEAAXW4CoreKeyboardModality@Core@Text@Internal@UI@Windows@winrt@@@Z
 * Callers:
 *     ?OnTouchEventReceived@TouchKeyboardExperienceManager2@@EEAAXAEAY0CA@$$CBE@Z
 *     wistd::__function::__func__lambda_a51e24e15fdf40f4d1fd81dbe1cb4918__void___cdecl(unsigned_char_const_(&)[32])_::operator()
 * Callees:
 *     <none>
 */

void __fastcall KeyboardHosting::InvocationMethodTracker::RememberModality(__int64 a1, int a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)a1);
  *(_BYTE *)(a1 + 8) = a2 == 16;
  *(_BYTE *)(a1 + 16) |= a2 == 2;
  ReleaseSRWLockExclusive((PSRWLOCK)a1);
}
