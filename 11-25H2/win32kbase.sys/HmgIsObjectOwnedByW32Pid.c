/*
 * XREFs of HmgIsObjectOwnedByW32Pid
 * Callers:
 *     HmgCheckDCForPrivateReferences
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 */

__int64 __fastcall HmgIsObjectOwnedByW32Pid(struct OBJECT *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  unsigned int v6; // ebx
  __int64 SessionState; // rax
  struct _ENTRY *EntryFromObject; // rax

  v4 = a2;
  v6 = 0;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  if ( a1 )
  {
    if ( *(_QWORD *)a1 )
    {
      EntryFromObject = GdiHandleManager::GetEntryFromObject(
                          *(GdiHandleManager **)(*(_QWORD *)(SessionState + 88) + 5672LL),
                          a1);
      if ( EntryFromObject )
      {
        if ( *((_BYTE *)EntryFromObject + 14) )
        {
          return ((*((_DWORD *)EntryFromObject + 2) ^ v4 & 0xFFFFFFFD) & 0xFFFFFFFE) == 0;
        }
      }
    }
  }
  return v6;
}
