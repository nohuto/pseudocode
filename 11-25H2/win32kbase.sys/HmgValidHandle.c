/*
 * XREFs of HmgValidHandle
 * Callers:
 *     GreValidateServerHandle
 *     UserValidateCopyRgn
 * Callees:
 *     ?GetEntryFromIndex@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 */

__int64 __fastcall HmgValidHandle(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  unsigned int v5; // ebx
  __int64 SessionState; // rax
  struct _ENTRY *EntryFromIndex; // rax
  unsigned int v8; // ecx

  v4 = a2;
  v5 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  EntryFromIndex = GdiHandleManager::GetEntryFromIndex(
                     *(GdiHandleManager **)(*(_QWORD *)(SessionState + 88) + 5672LL),
                     (unsigned __int16)v5 | (v5 >> 8) & 0xFF0000);
  v8 = 0;
  if ( !EntryFromIndex || *((_BYTE *)EntryFromIndex + 14) != v4 )
  {
    return 0LL;
  }
  LOBYTE(v8) = *((_WORD *)EntryFromIndex + 6) == HIWORD(v5);
  return v8;
}
