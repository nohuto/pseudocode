/*
 * XREFs of ?TestHotKey@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@@Z
 * Callers:
 *     ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 * Callees:
 *     ?WindowArrangementSequenceFinished@WindowArrangementSequence@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 */

void __fastcall WindowArrangementSequence::TestHotKey(
        WindowArrangementSequence *this,
        const struct tagHOTKEY *const a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = *(_QWORD *)this == *(_QWORD *)(W32GetUserSessionState(this) + 19840)
    && (unsigned int)(*((_DWORD *)this + 10) - 16) <= 8;
  if ( *(_DWORD *)(W32GetUserSessionState(v3) + 50944) != v4 )
  {
    *(_DWORD *)(W32GetUserSessionState(v5) + 50944) = v4;
    if ( !*(_DWORD *)(W32GetUserSessionState(v6) + 50944) )
    {
      WindowArrangementSequence::WindowArrangementSequenceFinished(1);
    }
  }
}
