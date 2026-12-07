/*
 * XREFs of ?MultiUserGreHmgOwnAll@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?GetNextEntryIndex@GdiHandleManager@@QEAAIIPEAPEAU_ENTRY@@@Z
 */

void MultiUserGreHmgOwnAll(void)
{
  unsigned int CurrentProcessId; // eax
  unsigned int v1; // ebx
  unsigned int v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  GdiHandleManager *v8; // rcx
  unsigned int i; // edx
  unsigned int NextEntryIndex; // eax
  __int64 v11; // rcx
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v13; // ecx
  struct _ENTRY *v14; // [rsp+30h] [rbp+8h] BYREF

  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  v14 = 0LL;
  v1 = 0;
  v2 = CurrentProcessId;
  v7 = *(_QWORD *)(W32GetSessionState(v4, v3, v5, v6) + 88);
  v8 = *(GdiHandleManager **)(v7 + 5672);
  if ( v8 )
  {
    for ( i = 0; ; i = NextEntryIndex )
    {
      NextEntryIndex = GdiHandleManager::GetNextEntryIndex(v8, i, &v14);
      if ( !NextEntryIndex )
      {
        break;
      }
      if ( (unsigned __int8)(*((_BYTE *)v14 + 14) - 1) <= 0x1Du )
      {
        *((_DWORD *)v14 + 2) = v2 & 0xFFFFFFFC;
        ++v1;
      }
      v8 = *(GdiHandleManager **)(v7 + 5672);
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        v13 = *(_DWORD *)(CurrentProcessWin32Process + 64);
        *(_DWORD *)(CurrentProcessWin32Process + 60) = v1;
        if ( v1 <= v13 )
        {
          v1 = v13;
        }
        *(_DWORD *)(CurrentProcessWin32Process + 64) = v1;
      }
    }
  }
}
