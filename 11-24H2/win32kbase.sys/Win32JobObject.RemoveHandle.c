/*
 * XREFs of ?RemoveHandle@Win32JobObject@@YAXPEAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     HMFreeObject
 *     HMRemoveHandleForObject
 * Callees:
 *     memmove
 */

void __fastcall Win32JobObject::RemoveHandle(Win32JobObject *this, _BYTE *a2, struct _HANDLEENTRY *a3)
{
  __int64 *i; // rbx
  __int64 v6; // rcx
  unsigned int v7; // edx
  Win32JobObject **v8; // r9

  if ( (a2[25] & 0x20) != 0 )
  {
    for ( i = *(__int64 **)(W32GetUserSessionState(this, a2, a3) + 56680); i; i = (__int64 *)*i )
    {
      v6 = 0LL;
      v7 = *((_DWORD *)i + 6);
      while ( (unsigned int)v6 < v7 )
      {
        v8 = (Win32JobObject **)(i[4] + 8 * v6);
        if ( *v8 == this )
        {
          memmove((void *)(i[4] + 8 * v6), v8 + 1, 8LL * (v7 - (unsigned int)v6 - 1));
          --*((_DWORD *)i + 6);
          break;
        }
        v6 = (unsigned int)(v6 + 1);
      }
    }
    a2[25] &= ~0x20u;
  }
}
