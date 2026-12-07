/*
 * XREFs of ?vReleaseCurrentpMapProcForSurfaces@@YAXXZ
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GetNextEntryIndex@GdiHandleManager@@QEAAIIPEAPEAU_ENTRY@@@Z
 */

void __fastcall vReleaseCurrentpMapProcForSurfaces(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  unsigned int v5; // edx
  __int64 v6; // rsi
  struct OBJECT *EntryObject; // rax
  __int64 v8; // rcx
  struct OBJECT *v9; // rbx
  __int64 CurrentProcessWin32Process; // rax
  GdiHandleManager *v11; // rbx
  unsigned int NextEntryIndex; // eax
  unsigned int v13; // edi
  struct _ENTRY *v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0LL;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  v5 = 0;
  v6 = *(_QWORD *)(SessionState + 88);
  while ( 1 )
  {
    v11 = *(GdiHandleManager **)(v6 + 5672);
    NextEntryIndex = GdiHandleManager::GetNextEntryIndex(v11, v5, &v14);
    v13 = NextEntryIndex;
    if ( !NextEntryIndex )
    {
      break;
    }
    if ( *((_BYTE *)v14 + 14) == 5 )
    {
      EntryObject = GdiHandleManager::GetEntryObject(v11, NextEntryIndex);
      v9 = EntryObject;
      if ( EntryObject )
      {
        if ( *((_QWORD *)EntryObject + 31) )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
          if ( CurrentProcessWin32Process )
          {
            CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          }
          if ( *((_QWORD *)v9 + 33) == CurrentProcessWin32Process )
          {
            *((_QWORD *)v9 + 33) = 0LL;
            *((_QWORD *)v9 + 32) = 0LL;
          }
        }
      }
    }
    v5 = v13;
  }
}
