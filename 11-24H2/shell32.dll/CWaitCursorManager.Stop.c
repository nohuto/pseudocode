/*
 * XREFs of ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWaitTask@@QEAAKXZ
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z
 */

__int64 __fastcall CWaitCursorManager::Stop(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  bool v5; // zf
  void *v6; // rcx

  v2 = 0;
  if ( a2 )
  {
    --*(_DWORD *)(a1 + 28);
  }
  else
  {
    --*(_DWORD *)(a1 + 24);
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
  {
    return 0LL;
  }
  v5 = *(_DWORD *)(a1 + 24) == 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
LABEL_12:
    LOBYTE(v2) = v5;
    CWaitTask::SetCursor(v4, v2);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    v5 = *(_DWORD *)(a1 + 24) == 0;
    goto LABEL_12;
  }
  v6 = *(void **)(v4 + 16);
  if ( v6 )
  {
    SetEvent(v6);
  }
  CWaitTask::Release(*(CWaitTask **)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0LL;
}
