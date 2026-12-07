/*
 * XREFs of JobTerminateNotify
 * Callers:
 *     <none>
 * Callees:
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     IsModerncoreAtomTableSupported
 */

void __fastcall JobTerminateNotify(Win32JobObject *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx

  v4 = (unsigned int)this;
  if ( (int)IsModerncoreAtomTableSupported((__int64)this, a2, a3, a4) < 0 )
  {
    Win32JobObject::Terminated((Win32JobObject *)v4);
  }
}
