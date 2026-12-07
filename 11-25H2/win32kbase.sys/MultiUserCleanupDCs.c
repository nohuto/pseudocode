/*
 * XREFs of MultiUserCleanupDCs
 * Callers:
 *     DrvCleanupAndDestroyMDEV
 * Callees:
 *     ?GetEntryFromIndex@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 *     ?GetNextEntryIndex@GdiHandleManager@@QEAAIIPEAPEAU_ENTRY@@@Z
 *     ?vCleanupDCs@@YAXK@Z
 */

void MultiUserCleanupDCs()
{
  unsigned int CurrentProcessId; // eax
  int v1; // esi
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r14
  GdiHandleManager *v8; // rdi
  unsigned int i; // edx
  unsigned int NextEntryIndex; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebp
  struct _ENTRY *EntryFromIndex; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  struct _ENTRY *v18; // [rsp+40h] [rbp+8h] BYREF

  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  v18 = 0LL;
  v1 = 0;
  v2 = CurrentProcessId & 0xFFFFFFFC;
  v7 = *(_QWORD *)(W32GetSessionState(v4, v3, v5, v6) + 88);
  v8 = *(GdiHandleManager **)(v7 + 5672);
  if ( v8 )
  {
    for ( i = 0; ; i = v12 )
    {
      NextEntryIndex = GdiHandleManager::GetNextEntryIndex(v8, i, &v18);
      v12 = NextEntryIndex;
      if ( !NextEntryIndex )
      {
        break;
      }
      EntryFromIndex = GdiHandleManager::GetEntryFromIndex(v8, NextEntryIndex);
      v18 = EntryFromIndex;
      if ( *((_BYTE *)EntryFromIndex + 14) == 1 && (*((_DWORD *)EntryFromIndex + 2) & 0xFFFFFFFE) != v2 )
      {
        *((_DWORD *)EntryFromIndex + 2) = v2;
        ++v1;
      }
      v8 = *(GdiHandleManager **)(v7 + 5672);
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
    if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
    {
      *(_DWORD *)(CurrentProcessWin32Process + 60) += v1;
    }
    vCleanupDCs(v2, v15, v16, v17);
  }
}
