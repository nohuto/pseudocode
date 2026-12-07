/*
 * XREFs of HmgSetLock
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?vCleanupDCs@@YAXK@Z
 * Callees:
 *     ?GetEntryFromIndex@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 */

__int64 __fastcall HmgSetLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v4; // edi^2
  unsigned int v5; // esi
  GdiHandleManager *v6; // rbp
  struct _ENTRY *EntryFromIndex; // rax
  unsigned int v8; // ebx

  v4 = WORD1(a1);
  v5 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v6 = *(GdiHandleManager **)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 5672LL);
  EntryFromIndex = GdiHandleManager::GetEntryFromIndex(v6, v5);
  v8 = (unsigned int)EntryFromIndex;
  if ( EntryFromIndex && *((_WORD *)EntryFromIndex + 6) == v4 )
  {
    *((_WORD *)GdiHandleManager::GetEntryObject(v6, v5) + 6) = 0;
  }
  else
  {
    return 0;
  }
  return v8;
}
