/*
 * XREFs of NtGdiGetEntry
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEntryFromIndex@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 */

__int64 __fastcall NtGdiGetEntry(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 SessionState; // rax
  struct _ENTRY *EntryFromIndex; // rdx

  v5 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  EntryFromIndex = GdiHandleManager::GetEntryFromIndex(
                     *(GdiHandleManager **)(*(_QWORD *)(SessionState + 88) + 5672LL),
                     v5);
  if ( !EntryFromIndex )
  {
    return 3221225473LL;
  }
  if ( a2 + 24 > MmUserProbeAddress || a2 + 24 <= a2 )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *(_OWORD *)a2 = *(_OWORD *)EntryFromIndex;
  *(_QWORD *)(a2 + 16) = *((_QWORD *)EntryFromIndex + 2);
  return 0LL;
}
