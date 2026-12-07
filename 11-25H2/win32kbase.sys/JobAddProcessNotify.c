/*
 * XREFs of JobAddProcessNotify
 * Callers:
 *     <none>
 * Callees:
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 *     IsModerncoreAtomTableSupported
 */

void __fastcall JobAddProcessNotify(Win32JobObject *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 ProcessWin32Process; // rax
  struct _EPROCESS *v6; // rdx

  if ( (int)IsModerncoreAtomTableSupported((__int64)this, a2, a3, a4) < 0 )
  {
    ProcessWin32Process = PsGetProcessWin32Process((__int64)this);
    if ( ProcessWin32Process )
    {
      if ( *(_QWORD *)ProcessWin32Process )
      {
        if ( *(_BYTE *)(ProcessWin32Process + 1204) == 1 )
        {
          Win32JobObject::AddProcess(this, v6);
        }
      }
    }
  }
}
