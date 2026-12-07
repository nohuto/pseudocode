/*
 * XREFs of ?TestHotKey@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@@Z
 * Callers:
 *     ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 * Callees:
 *     ?WindowArrangementSequenceFinished@WindowArrangementSequence@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 */

void __fastcall WindowArrangementSequence::TestHotKey(WindowArrangementSequence *this, const struct tagHOTKEY *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 19840);
  v5 = *(_QWORD *)this == v3 && (unsigned int)(*((_DWORD *)this + 10) - 16) <= 8;
  if ( *(_DWORD *)(W32GetUserSessionState(v4, v3) + 50944) != v5 )
  {
    *(_DWORD *)(W32GetUserSessionState(v7, v6) + 50944) = v5;
    if ( !*(_DWORD *)(W32GetUserSessionState(v9, v8) + 50944) )
    {
      WindowArrangementSequence::WindowArrangementSequenceFinished(1);
    }
  }
}
