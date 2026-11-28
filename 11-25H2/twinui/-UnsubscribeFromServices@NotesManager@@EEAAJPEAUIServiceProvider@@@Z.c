/*
 * XREFs of ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800A8270
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x1800A83E4 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x18010CF6C (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::UnsubscribeFromServices(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v3; // rbx
  PVOID Ptr; // rcx
  int v5; // eax
  PVOID v6; // rcx
  int v7; // eax
  PVOID v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this + 41;
  AcquireSRWLockShared(this + 41);
  Ptr = this[55].Ptr;
  if ( Ptr && LODWORD(this[24].Ptr) )
  {
    v5 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 40LL))(Ptr);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA17,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
    LODWORD(this[24].Ptr) = 0;
  }
  v6 = this[54].Ptr;
  if ( v6 && HIDWORD(this[24].Ptr) )
  {
    v7 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v6 + 48LL))(v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA1D,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v7);
    HIDWORD(this[24].Ptr) = 0;
  }
  v8 = this[27].Ptr;
  if ( v8 && this[28].Ptr )
  {
    v9 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v8 + 56LL))(v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA23,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v9);
    this[28].Ptr = 0LL;
  }
  v10 = NotesManager::_UnRegisterForLayoutChanges((NotesManager *)&this[-9]);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA27,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v10);
  v11 = NotesManager::_UnregisterForApplicationStateChanges((NotesManager *)&this[-9]);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA29,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v11);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return 0LL;
}
